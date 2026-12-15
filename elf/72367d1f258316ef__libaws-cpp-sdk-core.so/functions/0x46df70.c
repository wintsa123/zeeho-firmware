// 功能：文件输入流状态查询：输出 EOF 与错误状态
// 名称：FUN_0046df70
// 地址：0x46df70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046df70(int param_1,int param_2)

{
  int iVar1;

  iVar1 = feof(*(FILE **)(param_1 + 0x18));
  *(bool *)param_2 = iVar1 != 0;
  iVar1 = ferror(*(FILE **)(param_1 + 0x18));
  *(bool *)(param_2 + 1) = iVar1 == 0;
  return 0;
}
