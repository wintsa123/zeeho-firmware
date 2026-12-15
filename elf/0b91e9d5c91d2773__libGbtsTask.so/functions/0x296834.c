// 功能：实现 CsrBccmdGetBuildId：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrBccmdGetBuildId
// 地址：0x296834
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 CsrBccmdGetBuildId(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 10);
}
