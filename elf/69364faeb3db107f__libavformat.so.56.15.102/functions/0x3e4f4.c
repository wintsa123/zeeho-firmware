// 功能：实现 av_find_input_format：转换、编码或序列化数据；调用 av_iformat_next、av_match_name，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：av_find_input_format
// 地址：0x3e4f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * av_find_input_format(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)0x0;
  do {
    puVar2 = (undefined4 *)av_iformat_next(puVar2);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = av_match_name(param_1,*puVar2);
  } while (iVar1 == 0);
  return puVar2;
}
