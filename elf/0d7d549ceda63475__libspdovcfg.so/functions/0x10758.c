// 功能：读取 SwingLevel。
// 名称：getSwingLevel
// 地址：0x10758
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

int getSwingLevel(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  _local_18 = CONCAT22((short)((uint)param_1 >> 0x10),0x101);
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  iVar1 = dov_send_cmd(&local_18,param_1,3);
  return -(uint)(iVar1 != 0);
}
