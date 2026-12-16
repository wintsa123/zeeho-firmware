// 功能：实现 mu_bfee_entry_del_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s <=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar3 + 0xd4 处的函数指针间接调用。
// 名称：mu_bfee_entry_del_88xx
// 地址：0xc69a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mu_bfee_entry_del_88xx(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(iVar3 + 0xd4))(param_1,(param_2 + 0xb40) * 2,0);
  pcVar2 = *(code **)(iVar3 + 0xcc);
  uVar1 = (**(code **)(iVar3 + 200))(param_1,0x14c0);
  (*pcVar2)(param_1,0x14c0,uVar1 & ~(1 << (param_2 - 2U & 0xff)) & 0xff);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","mu_bfee_entry_del_88xx");
  return 0;
}
