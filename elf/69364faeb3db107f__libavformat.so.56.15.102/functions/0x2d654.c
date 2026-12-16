// 功能：实现 avio_find_protocol_name：查询、读取或获取所需数据；调用 FUN_0002d17c，根据条件分支处理，返回处理结果。
// 名称：avio_find_protocol_name
// 地址：0x2d654
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avio_find_protocol_name(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0002d17c();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
