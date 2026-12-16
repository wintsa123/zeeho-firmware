// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_channel_layout_nb_channels，使用字符串 "IBAVCODEC_56"，并访问全局量 LAB_0005f204，根据条件分支处理。
// 名称：FUN_0005f154
// 地址：0x5f154
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0005f154(char *param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;

  if (param_1 == "IBAVCODEC_56") {
    iVar5 = 0;
  }
  else if (param_1 == "BAVCODEC_56") {
    iVar5 = 1;
  }
  else if (param_1 == "IBAVUTIL_54") {
    iVar5 = 2;
  }
  else if ((byte *)param_1 == &Elf32_Ehdr_00010000.e_ident_data) {
    iVar5 = 3;
  }
  else if ((byte *)param_1 == &Elf32_Ehdr_00010000.e_ident_class) {
    iVar5 = 4;
  }
  else if (param_1 == "\x7fELF\x01\x01\x01") {
    iVar5 = 5;
  }
  else if (param_1 == Elf32_Ehdr_00010000.e_ident_magic_str) {
    iVar5 = 6;
  }
  else if ((byte *)param_1 == Elf32_Ehdr_00010000.e_ident_pad + 3) {
    iVar5 = 7;
  }
  else {
    iVar5 = 8;
    if (((byte *)param_1 != Elf32_Ehdr_00010000.e_ident_pad + 4) &&
       (iVar5 = 9, (byte *)param_1 != &Elf32_Ehdr_00010000.e_ident_abiversion)) {
      if ((byte *)param_1 == Elf32_Ehdr_00010000.e_ident_pad) {
        iVar5 = 10;
      }
      else if (param_1 == (char *)((int)&Elf32_Ehdr_00010000.e_version + 1)) {
        iVar5 = 0xb;
      }
      else if ((dword *)param_1 == &Elf32_Ehdr_00010000.e_version) {
        iVar5 = 0xc;
      }
      else if (param_1 == (char *)((int)&Elf32_Ehdr_00010000.e_version + 3)) {
        iVar5 = 0xd;
      }
      else {
        if (param_1 != (char *)((int)&Elf32_Ehdr_00010000.e_version + 2)) goto LAB_0005f204;
        iVar5 = 0xe;
      }
    }
  }
  puVar7 = (uint *)(&DAT_000e0d7c)[iVar5 * 2];
  if (puVar7 != (uint *)0x0) {
    uVar1 = av_get_channel_layout_nb_channels
                      (param_3,param_4,"IBAVCODEC_56",&DAT_000e0d50 + iVar5 * 8,param_4);
    if ((int)uVar1 < 10) {
      puVar4 = *(uint **)(&DAT_000e0d50 + uVar1 * 4);
    }
    else {
      uVar1 = 0;
      puVar4 = (uint *)&UNK_000bc8c8;
    }
    uVar2 = *puVar7;
    while (uVar2 != 0) {
      if (((uVar2 & 0xffff) == uVar1) && (uVar6 = *puVar4, uVar6 != 0)) {
        puVar3 = puVar4;
        do {
          if ((uVar6 == uVar2) && (puVar3[3] == param_4 && puVar3[2] == param_3)) {
            *param_5 = 0;
            return uVar2;
          }
          puVar3 = puVar3 + 4;
          uVar6 = *puVar3;
        } while (uVar6 != 0);
      }
      puVar7 = puVar7 + 1;
      uVar2 = *puVar7;
    }
  }
LAB_0005f204:
  iVar5 = (param_4 - 1) + (uint)(param_3 != 0);
  bVar8 = iVar5 == 0;
  if (iVar5 == 0) {
    bVar8 = param_3 - 1 < 0x3ffff;
  }
  if (bVar8) {
    uVar1 = 0x10000;
  }
  else {
    param_3 = 0;
    uVar1 = 0;
  }
  *param_5 = param_3;
  return uVar1;
}
