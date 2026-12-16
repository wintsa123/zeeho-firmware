// 功能：实现 core_mqtt_get_port：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：core_mqtt_get_port
// 地址：0x36eae
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined2 core_mqtt_get_port(int param_1)

{
  undefined2 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0xc);
  }
  return uVar1;
}
