// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e806、VectorSignedToFloat、FUN_0008528c、FUN_00097726、FUN_00096fec，使用字符串 "settimeofday"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00012a48
// 地址：0x12a48
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00012a48(void)

{
  double *pdVar1;
  int iVar2;
  int *piVar3;
  uint in_fpscr;
  double in_d0;
  double dVar4;
  double dVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [24];

  FUN_0009e806(&local_38,0);
  dVar5 = (double)VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (double)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = dVar4 + dVar5 * 1e-06 + in_d0;
  local_40 = (undefined4)(longlong)dVar4;
  dVar5 = (double)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = (undefined4)(longlong)((dVar4 - dVar5) * 1000000.0);
  iVar2 = FUN_0008528c(&local_40,0);
  pdVar1 = DAT_000d9a80;
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("settimeofday");
  }
  if (1 < *(uint *)(DAT_000d9a80 + 7)) {
    local_44 = local_38;
    FUN_00096fec(auStack_30,0x18,&local_44,&DAT_000a8f21);
    FUN_000974ac("current time is %s.%06u",auStack_30,local_34);
  }
  local_44 = local_40;
  FUN_00096fec(auStack_30,0x18,&local_44,&DAT_000a8f21);
  FUN_000974ac("setting time to %s.%06u (offset %+fs)",auStack_30,local_3c);
  piVar3 = *(int **)((int)pdVar1 + 0x2c);
  *pdVar1 = *pdVar1 + in_d0;
  pdVar1[0xc] = pdVar1[0xc] + in_d0;
  pdVar1[4] = pdVar1[4] + in_d0;
  for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = piVar3[1];
    FUN_0006b7c8(iVar2);
    *(double *)(iVar2 + 0x18) = *(double *)(iVar2 + 0x18) + in_d0;
    if (-1 < *(int *)(iVar2 + 8)) {
      FUN_0009ea74();
      *(undefined4 *)(iVar2 + 8) = 0xffffffff;
      FUN_0006b6cc(iVar2 + 0x18,0x20);
    }
  }
  return;
}
