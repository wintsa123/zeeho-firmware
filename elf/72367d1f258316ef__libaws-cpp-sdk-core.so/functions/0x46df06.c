// 功能：文件输入流 read：fread 写入缓冲区并处理读取错误
// 名称：FUN_0046df06
// 地址：0x46df06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046df06(int param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;

  sVar1 = fread((void *)(param_2[1] + *param_2),1,param_2[2] - *param_2,*(FILE **)(param_1 + 0x18));
  if ((sVar1 == 0) && (iVar2 = ferror(*(FILE **)(param_1 + 0x18)), iVar2 != 0)) {
    uVar3 = FUN_0046d9fc(0x427);
  }
  else {
    *param_2 = *param_2 + sVar1;
    uVar3 = 0;
  }
  return uVar3;
}
