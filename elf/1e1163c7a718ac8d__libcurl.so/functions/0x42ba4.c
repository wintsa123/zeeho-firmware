// 功能：实现 curl_share_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0002c1b4，操作全局量 DAT_00075880，根据条件分支处理，返回处理结果。
// 名称：curl_share_init
// 地址：0x42ba4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * curl_share_init(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*DAT_00075880)(1,0x70);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x7e117a1e;
    puVar1[1] = puVar1[1] | 2;
    FUN_0002c1b4(puVar1 + 0x11,0x17);
  }
  return puVar1;
}
