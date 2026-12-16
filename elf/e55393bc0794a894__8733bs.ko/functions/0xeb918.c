// 功能：实现 odm_pwdb_conversion：处理相关业务逻辑；操作全局量 LAB_000eb94a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：odm_pwdb_conversion
// 地址：0xeb918
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int odm_pwdb_conversion(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar1 = param_2 - 1;
  if (uVar1 == 0) {
    return param_3 * -3;
  }
  do {
    if ((param_1 >> (uVar1 & 0xff) & 1) != 0) {
      iVar2 = (param_1 >> (uVar1 - 1 & 0xff) & 1) << 1;
      goto LAB_000eb94a;
    }
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  iVar2 = 0;
  uVar1 = 0;
LAB_000eb94a:
  return (uVar1 - param_3) * 3 + iVar2;
}
