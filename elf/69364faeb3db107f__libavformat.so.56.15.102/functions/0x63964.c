// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、av_buffer_unref、SBORROW4、FUN_00062ef4、FUN_000634fc，操作全局量 LAB_00063a64，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063964
// 地址：0x63964
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00063964(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 local_110;
  undefined1 auStack_10c [188];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  iVar6 = *(int *)(param_1 + 4);
  lVar8 = avio_seek(*(undefined4 *)(iVar6 + 0x10),1,0,0,1);
  if (lVar8 != *(longlong *)(param_1 + 0x50)) {
    piVar3 = (int *)(param_1 + 0x206c);
    do {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x18) == 0) {
          iVar4 = *(int *)(iVar2 + 0x20);
          av_buffer_unref(iVar4 + 0x158);
          iVar2 = *piVar3;
          *(undefined4 *)(iVar4 + 0x1c) = 4;
          *(undefined4 *)(iVar4 + 0x20) = 0;
        }
        *(undefined8 *)(iVar2 + 0x10) = 0xff;
        *(undefined4 *)(iVar2 + 8) = 0xffffffff;
      }
    } while (piVar3 != (int *)(param_1 + 0xa06c));
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar5 = 0;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  do {
    while( true ) {
      bVar7 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + (uint)bVar7;
      if (((int)((iVar2 - param_4) - (uint)(uVar5 < param_3)) < 0 ==
           (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar5 < param_3))) &&
           (param_3 != 0 || param_4 != 0)) || (1 < *(int *)(param_1 + 0x44))) {
        lVar8 = CONCAT44(auStack_10c,0xfffffff5);
        goto LAB_00063a64;
      }
      lVar8 = ZEXT48(auStack_10c) << 0x20;
      if ((*(int *)(param_1 + 0x44) == 1) ||
         (lVar8 = FUN_00062ef4(iVar6,auStack_10c,*(undefined4 *)(param_1 + 8),&local_110),
         (int)lVar8 != 0)) goto LAB_00063a64;
      iVar4 = FUN_000634fc(param_1,local_110);
      iVar1 = *(int *)(param_1 + 8) + -0xbc;
      lVar8 = CONCAT44(iVar1,iVar4);
      if (0 < iVar1) break;
      if (iVar4 != 0) goto LAB_00063a64;
    }
    avio_skip(*(undefined4 *)(iVar6 + 0x10),iVar1,iVar1,iVar1 >> 0x1f);
    lVar8 = CONCAT44(extraout_r1,iVar4);
  } while (iVar4 == 0);
LAB_00063a64:
  uVar9 = avio_seek(*(undefined4 *)(iVar6 + 0x10),(int)((ulonglong)lVar8 >> 0x20),0,0,1);
  *(undefined8 *)(param_1 + 0x50) = uVar9;
  return (int)lVar8;
}
