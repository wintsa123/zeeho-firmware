// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlHasNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006e674
// 地址：0x6e674
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006e674(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  while (((param_2 != 0 && (pcVar2 = *(code **)(param_1 + 4), pcVar2 != (code *)0x0)) &&
         (iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 8),param_2,*(undefined4 *)(param_2 + 0x14),
                            pcVar2,param_4), iVar1 == 0))) {
    iVar1 = xmlHasNsProp(param_2,param_3,"http://www.w3.org/XML/1998/namespace");
    if (iVar1 != 0) {
      return iVar1;
    }
    param_2 = *(int *)(param_2 + 0x14);
  }
  return 0;
}
