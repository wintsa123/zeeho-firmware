// 功能：实现 FT_Get_BDF_Charset_ID：查询、读取或获取所需数据；操作全局量 DAT_000508f4、LAB_0001d9ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_BDF_Charset_ID
// 地址：0x1d9c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_BDF_Charset_ID(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_1 != 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (((pcVar3 != (code *)0x0) &&
        (puVar1 = (undefined4 *)(*pcVar3)(*(int **)(param_1 + 0x60),&DAT_000508f4),
        puVar1 != (undefined4 *)0x0)) && ((code *)*puVar1 != (code *)0x0)) {
      uVar2 = (*(code *)*puVar1)(param_1,&local_18,&local_14);
      goto LAB_0001d9ee;
    }
  }
  uVar2 = 6;
LAB_0001d9ee:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_18;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_14;
  }
  return uVar2;
}
