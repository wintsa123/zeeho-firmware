// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e40、FUN_00080c8c、FUN_0009ea74、FUN_0009ea06、FUN_00097766，根据条件分支处理。
// 名称：FUN_00092080
// 地址：0x92080
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00092080(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  uint extraout_r1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  FUN_00080e40(&local_50);
  iVar1 = FUN_00080c8c();
  if (iVar1 == 0) {
    FUN_0009ea74(local_50);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_44 = 0;
    local_1c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    uStack_18 = 0;
    local_3c = local_4c;
    local_48 = param_2;
    uStack_40 = param_1;
    uStack_28 = uStack_30;
    uStack_20 = uStack_30;
    uStack_14 = uStack_30;
    (*param_3)(&local_48);
                    /* WARNING: Subroutine does not return */
    FUN_0009ea06(extraout_r1 >> 0x1f);
  }
  FUN_0009ea74(local_4c);
  FUN_00097766(local_50,param_1);
  return;
}
