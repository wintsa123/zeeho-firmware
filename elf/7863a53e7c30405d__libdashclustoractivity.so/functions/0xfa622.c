// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0xfa622
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<int,
   std::allocator<int> > const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::operator=
          (vector<int,std::allocator<int>> *this,vector *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if ((vector<int,std::allocator<int>> *)param_1 != this) {
    piVar2 = *(int **)this;
    piVar3 = *(int **)param_1;
    piVar5 = *(int **)(param_1 + 4);
    iVar4 = (int)piVar5 - (int)piVar3;
    uVar1 = iVar4 >> 2;
    if ((uint)(*(int *)(this + 8) - (int)piVar2 >> 2) < uVar1) {
      piVar2 = (int *)0x0;
      if (uVar1 != 0) {
        piVar2 = (int *)FUN_000f75b4();
      }
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>(piVar3,piVar5,piVar2);
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(int **)this = piVar2;
      *(int *)(this + 8) = (int)piVar2 + iVar4;
    }
    else {
      if ((uint)(*(int *)(this + 4) - (int)piVar2 >> 2) < uVar1) {
        __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                  (piVar3,(int *)((*(int *)(this + 4) - (int)piVar2) + (int)piVar3),piVar2);
        piVar2 = *(int **)(this + 4);
        piVar5 = *(int **)(param_1 + 4);
        piVar3 = (int *)((int)piVar2 + (*(int *)param_1 - *(int *)this));
      }
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>(piVar3,piVar5,piVar2);
    }
    *(int *)(this + 4) = iVar4 + *(int *)this;
  }
  return this;
}
