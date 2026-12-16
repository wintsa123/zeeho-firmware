// 功能：实现 CsrMblkUnmap：处理相关业务逻辑；调用 block、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkUnmap
// 地址：0x2b5128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b515a) */

void CsrMblkUnmap(int *param_1,undefined4 param_2)

{
  if (*param_1 == 0) {
    return;
  }
  CsrPmemFree(param_2);
  return;
}
