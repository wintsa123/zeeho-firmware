// 功能：实现 plist_array_insert_item：设置、写入或发送数据；调用 plist_get_node_type、FUN_000182c0、realloc、memmove、FUN_000120a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：plist_array_insert_item
// 地址：0x173e0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_array_insert_item(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *__ptr;

  if (param_1 == 0) {
    return;
  }
  iVar2 = plist_get_node_type();
  if (param_3 < 0x7fffffff && iVar2 == 4) {
    FUN_000182c0(param_1,param_3,param_2);
    piVar3 = (int *)**(undefined4 **)(param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      if (piVar3 == (int *)0x0) {
        return;
      }
      __ptr = (void *)*piVar3;
      if (__ptr != (void *)0x0) {
        iVar2 = piVar3[1];
        if (piVar3[2] == iVar2) {
          __ptr = realloc(__ptr,(piVar3[3] + iVar2) * 4);
          iVar2 = piVar3[1];
          piVar3[2] = piVar3[2] + piVar3[3];
          *piVar3 = (int)__ptr;
        }
        if (((int)param_3 < 0) || (iVar2 <= (int)param_3)) {
          *(undefined4 *)((int)__ptr + iVar2 * 4) = param_2;
        }
        else {
          iVar1 = (param_3 + 1) * 4;
          iVar4 = iVar1 + -4;
          memmove((void *)(iVar1 + (int)__ptr),(void *)((int)__ptr + iVar4),(iVar2 - param_3) * 4);
          iVar2 = piVar3[1];
          *(undefined4 *)(*piVar3 + iVar4) = param_2;
        }
        piVar3[1] = iVar2 + 1;
      }
      return;
    }
    if (100 < *(uint *)(param_1 + 8)) {
      iVar2 = FUN_000120a8(0x80);
      iVar1 = FUN_0001832c(param_1);
      if (iVar2 != 0 && iVar1 != 0) {
        do {
          FUN_00012150(iVar2,iVar1);
          iVar1 = FUN_00018340(iVar1);
        } while (iVar1 != 0);
      }
      **(int **)(param_1 + 0xc) = iVar2;
      return;
    }
  }
  return;
}
