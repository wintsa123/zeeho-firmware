// 功能：实现 _rtw_find_network：查询、读取或获取所需数据；调用 _rtw_memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_rtw_find_network
// 地址：0x26fbe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _rtw_find_network(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_1e;
  undefined2 local_1a;

  local_1e = 0;
  local_1a = 0;
  iVar1 = _rtw_memcmp(&local_1e,param_2,6);
  if (iVar1 == 0) {
    for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = _rtw_memcmp(param_2,(int)piVar2 + 0x6d,6);
      if (iVar1 == 1) {
        if (param_1 == piVar2) {
          return 0;
        }
        return (int)piVar2;
      }
    }
  }
  return 0;
}
