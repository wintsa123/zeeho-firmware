// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babf24、FUN_41bab91a、FUN_41badebc、FUN_41bade7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bac9c0
// 地址：0x41bac9c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bac9c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = FUN_41babf24(param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    uStack_24 = uStack_44;
    FUN_41bab91a(param_2,param_3,param_4,param_5,&local_48);
    FUN_41bac9c0(param_1,param_2,&local_48,&uStack_40,&local_38);
    local_4c = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    FUN_41badebc(*(undefined4 *)(param_1 + 0x24),&local_4c);
    FUN_41bade7c(*(undefined4 *)(param_1 + 0x10),&local_38);
    FUN_41bac9c0(param_1,&local_38,&local_30,&local_28,param_5);
  }
  return;
}
