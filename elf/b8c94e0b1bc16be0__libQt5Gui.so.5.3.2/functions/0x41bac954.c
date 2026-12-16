// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babeca、FUN_41bab8c4、FUN_41badebc、FUN_41bade7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bac954
// 地址：0x41bac954
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bac954(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = FUN_41babeca(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    local_20 = 0;
    uStack_1c = uStack_2c;
    FUN_41bab8c4(param_2,param_3,param_4,&local_30);
    FUN_41bac954(param_1,param_2,&local_30,&uStack_28);
    local_34 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    FUN_41badebc(*(undefined4 *)(param_1 + 0x24),&local_34);
    FUN_41bade7c(*(undefined4 *)(param_1 + 0x10),&uStack_28);
    FUN_41bac954(param_1,&uStack_28,&local_20,param_4);
  }
  return;
}
