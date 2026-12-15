// 功能：实现 mu_bfer_entry_del_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s <=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xdc 处的函数指针间接调用。
// 名称：mu_bfer_entry_del_88xx
// 地址：0xc6a10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mu_bfer_entry_del_88xx(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x128);
  (**(code **)(iVar1 + 0xdc))(param_1,0x6e4,0);
  (**(code **)(iVar1 + 0xdc))(param_1,0x6e8,0);
  (**(code **)(iVar1 + 0xd4))(param_1,0x1680,0);
  (**(code **)(iVar1 + 0xcc))(param_1,0x14c0,0);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","mu_bfer_entry_del_88xx");
  return 0;
}
