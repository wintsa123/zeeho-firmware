// 功能：用 profile 属性补全 STS Web Identity 配置串：当目标字符串缺失或为空时，从 profile 按属性名取值并复制成 aws_string 存入目标。
// 名称：FUN_0041bd84
// 地址：0x41bd84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041bd84(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) &&
     ((*param_3 == 0 || (*(int *)(*param_3 + 4) == 0)))) {
    if (*param_3 != 0) {
      aws_string_destroy(*param_3);
    }
    iVar1 = aws_profile_get_property(param_2,param_4);
    if (iVar1 != 0) {
      uVar2 = aws_profile_property_get_value(iVar1);
      iVar1 = aws_string_new_from_string(param_1,uVar2);
      *param_3 = iVar1;
    }
  }
  return;
}
