// 功能：实现 cfg_multicast_addr_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xdc 处的函数指针间接调用。
// 名称：cfg_multicast_addr_88xx
// 地址：0xbb9fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_multicast_addr_88xx(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_multicast_addr_88xx");
  (**(code **)(iVar1 + 0xdc))(param_1,0x620,*param_2);
  (**(code **)(iVar1 + 0xd4))(param_1,0x624,*(undefined2 *)(param_2 + 1));
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_multicast_addr_88xx");
  return 0;
}
