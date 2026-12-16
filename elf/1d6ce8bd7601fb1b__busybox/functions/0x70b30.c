// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b908、FUN_0008074c、FUN_000965b0、FUN_000986b4、FUN_00097726，使用字符串 "ifenslave"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00070b30
// 地址：0x70b30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00070b30(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [128];

  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_f4 = 0;
  local_e4 = &local_d4;
  local_dc = 0;
  local_d4 = 3;
  uStack_e0 = uStack_f0;
  uStack_d8 = uStack_f0;
  FUN_0008b908(auStack_d0,"ifenslave");
  uVar2 = FUN_0008074c(2);
  FUN_0008b908(auStack_90,uVar2);
  iVar3 = FUN_000965b0(0x8946,&local_f4,param_1);
  piVar4 = (int *)FUN_000986b4();
  puVar1 = DAT_000d9a80;
  if (iVar3 < 0) {
    if (*piVar4 != 0x5f) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("%s: SIOCETHTOOL error",param_1);
    }
  }
  else {
    uVar2 = FUN_00096e28(auStack_90,0);
    *puVar1 = uVar2;
    if (*piVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s: SIOCETHTOOL error",param_1);
    }
  }
  return;
}
