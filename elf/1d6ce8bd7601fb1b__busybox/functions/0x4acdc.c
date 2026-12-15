// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a46、FUN_00086128、FUN_00098a72、FUN_0008a950、FUN_0004875c，使用字符串 "-HSaf::t::d::s::c::m::l::p::n::v::w::e::r::"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0004acdc
// 地址：0x4acdc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004acdc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  int local_38;
  uint uStack_34;
  int local_30;
  uint uStack_2c;

  uVar7 = 0;
  DAT_000d91f4 = 0;
  uVar1 = FUN_00097a46();
LAB_0004acf8:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar2 = FUN_00086128(uVar1,param_1,"-HSaf::t::d::s::c::m::l::p::n::v::w::e::r::");
          if (uVar2 == 0xffffffff) {
            return 0;
          }
          if (uVar2 != 0x48) break;
          uVar7 = uVar7 | 1;
        }
        if (uVar2 != 0x53) break;
        uVar7 = uVar7 | 2;
      }
      if (uVar2 != 0x61) break;
      iVar6 = 0xd;
      puVar8 = &DAT_000a3969;
      do {
        FUN_00098a72(puVar8[-1],&local_38);
        FUN_0008a950("-%c: %-30s ",puVar8[1],*(undefined4 *)(puVar8 + 3));
        FUN_0004875c(uVar7,&local_38,puVar8);
        iVar6 = iVar6 + -1;
        puVar8 = puVar8 + 8;
      } while (iVar6 != 0);
    }
    puVar8 = &DAT_000a3968;
    if (uVar2 == 1) {
      uVar2 = 0x66;
    }
    iVar6 = 0xd;
    while ((byte)puVar8[2] != uVar2) {
      iVar6 = iVar6 + -1;
      puVar8 = puVar8 + 8;
      if (iVar6 == 0) {
        return 0;
      }
    }
    FUN_00098a72(*puVar8,&local_38);
    pcVar9 = DAT_000dafdc;
    if (DAT_000dafdc == (char *)0x0) {
      pcVar9 = *(char **)(param_1 + DAT_000d91f4 * 4);
      if ((pcVar9 == (char *)0x0) || (*pcVar9 == '-')) {
        FUN_0004875c(uVar7,&local_38,puVar8 + 1);
        goto LAB_0004acf8;
      }
      DAT_000d91f4 = DAT_000d91f4 + 1;
    }
    iVar6 = FUN_0008b8ec(pcVar9,"unlimited");
    if (iVar6 == 0) {
      iVar6 = -1;
      uVar2 = 0xffffffff;
    }
    else {
      uVar10 = FUN_00096f7a(pcVar9,0,10);
      uVar3 = (uint)uVar10;
      piVar4 = (int *)FUN_000986b4();
      if (*piVar4 != 0) {
        FUN_000974ac("invalid number \'%s\'",pcVar9);
        return 1;
      }
      uVar5 = (uint)(byte)puVar8[1];
      uVar2 = (int)((ulonglong)uVar10 >> 0x20) << uVar5 | uVar3 << (uVar5 - 0x20 & 0xff) |
              uVar3 >> (0x20 - uVar5 & 0xff);
      iVar6 = uVar3 << uVar5;
    }
    if (uVar7 == 0) {
      uVar7 = 3;
LAB_0004ade6:
      local_30 = iVar6;
      uStack_2c = uVar2;
    }
    else if ((int)(uVar7 << 0x1f) < 0) goto LAB_0004ade6;
    if ((int)(uVar7 << 0x1e) < 0) {
      local_38 = iVar6;
      uStack_34 = uVar2;
    }
    iVar6 = FUN_000867a8(*puVar8,&local_38);
    if (iVar6 < 0) {
      FUN_000977ac("error setting limit");
      return 1;
    }
  } while( true );
}
