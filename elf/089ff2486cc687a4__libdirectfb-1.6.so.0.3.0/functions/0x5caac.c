// 功能：实现 dfb_system_get_busid：查询、读取或获取所需数据；操作全局量 DAT_000c0efc，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：dfb_system_get_busid
// 地址：0x5caac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_system_get_busid(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c[0] = 0xffffffff;
  (**(code **)(DAT_000c0efc + 0x50))(&local_24,&local_20,local_1c);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_24;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_20;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_1c[0];
  }
  return;
}
