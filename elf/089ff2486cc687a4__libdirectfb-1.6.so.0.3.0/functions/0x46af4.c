// 功能：实现 Core_Resource_GetClient：查询、读取或获取所需数据；调用 direct_hash_lookup，根据条件分支处理。
// 名称：Core_Resource_GetClient
// 地址：0x46af4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
Core_Resource_GetClient(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)
           direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),param_1,0x1504,core_dfb,param_4);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
