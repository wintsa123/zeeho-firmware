// 功能：实现 hashmapRemove：清理、释放相关资源或注销对象；调用 FUN_42183aba、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hashmapRemove
// 地址：0x42183d10
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int hashmapRemove(int *param_1,int param_2)

{
  uint uVar1;
  int *__ptr;
  int *piVar2;
  int iVar3;

  uVar1 = FUN_42183aba(param_1[2]);
  piVar2 = (int *)(*param_1 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    __ptr = (int *)*piVar2;
    if (__ptr == (int *)0x0) {
      return 0;
    }
    if ((*__ptr == param_2) ||
       ((__ptr[1] == uVar1 && (iVar3 = (*(code *)param_1[3])(*__ptr,param_2), iVar3 != 0)))) break;
    piVar2 = __ptr + 3;
  }
  iVar3 = __ptr[2];
  *piVar2 = __ptr[3];
  free(__ptr);
  param_1[10] = param_1[10] + -1;
  return iVar3;
}
