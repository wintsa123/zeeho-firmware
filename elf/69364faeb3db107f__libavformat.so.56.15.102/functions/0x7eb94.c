// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cf78、avio_feof、avio_seek、FUN_0007e420、av_add_index_entry，操作全局量 LAB_0007ebb6、LAB_0007ec14，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007eb94
// 地址：0x7eb94
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007eb94(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_4c;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  undefined8 local_38;

  iVar5 = *(int *)(param_1 + 0xc);
  local_48 = 1;
LAB_0007ebb6:
  iVar1 = *(int *)(iVar5 + 0x14);
  do {
    if (iVar1 == 0) {
      uVar2 = 0;
      if (*(int *)(iVar5 + 4) == 0) {
        iVar1 = FUN_0007cf78(param_1,&local_40,&local_44,&local_4c,&local_38);
        if (iVar1 < 1) {
          return -5;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + local_4c * 4);
LAB_0007ec14:
        iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10));
      }
      else {
        iVar3 = **(int **)(param_1 + 0x1c);
        local_40 = 0x8000000000000000;
        iVar1 = *(int *)(iVar3 + 0xc);
        local_44 = *(uint *)(iVar1 + 0x88);
        if (local_44 != 0) {
          bVar6 = local_48 == 1;
          local_48 = local_48 + 1;
          iVar4 = *(int *)(iVar1 + 0x80) * *(int *)(iVar1 + 0x84);
          if (bVar6) {
            uVar2 = 2;
          }
          local_44 = uVar2;
          uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar2,0,0,1);
          iVar1 = iVar4 / 2;
          local_38 = uVar7;
          if (iVar4 < 2) {
            return -5;
          }
          goto LAB_0007ec14;
        }
        bVar6 = local_48 == 1;
        local_48 = local_48 + 1;
        if (bVar6) {
          local_44 = 2;
          uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),2,0,0,1);
          iVar1 = 1000;
          local_38 = uVar7;
          goto LAB_0007ec14;
        }
        uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),local_48,0,0,1);
        iVar1 = 1000;
        local_38 = uVar7;
        iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10));
      }
      if (iVar4 != 0) {
        return -5;
      }
      uVar7 = FUN_0007e420(param_1,*(undefined4 *)(param_1 + 0x10),iVar3,
                           *(undefined4 *)(iVar3 + 0xc),iVar1,param_2,&local_48,local_44,local_40);
      iVar1 = (int)uVar7;
      if (iVar1 < -1) {
        return iVar1;
      }
      if (((int)(local_44 << 0x1e) < 0) && ((local_48 & 0x7f) == 1)) {
        av_add_index_entry(iVar3,(int)((ulonglong)uVar7 >> 0x20),(undefined4)local_38,local_38._4_4_
                           ,local_40,0,0,1);
      }
      if (iVar1 != 0) goto LAB_0007ebb6;
      if (*(int *)(iVar3 + 0x4c) < 0x20) {
        return 0;
      }
      uVar2 = ((local_44 ^ 2) & 3) >> 1;
      if (0x2f < *(int *)(iVar3 + 0x4c)) {
        uVar2 = 1;
      }
      if (uVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)(iVar5 + 0x10) * 4);
      iVar1 = FUN_0007eaa8(param_1,*(undefined4 *)(param_1 + 0x10),iVar3,
                           *(undefined4 *)(iVar3 + 0xc),param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_44 = 0;
      if (*(int *)(iVar3 + 0x4c) < 0x20) {
        return 0;
      }
    }
    av_free_packet(param_2);
    iVar1 = *(int *)(iVar5 + 0x14);
  } while( true );
}
