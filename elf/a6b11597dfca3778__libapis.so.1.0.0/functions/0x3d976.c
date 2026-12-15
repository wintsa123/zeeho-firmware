// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x3d976
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<int,
   std::allocator<int> > const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::operator=
          (vector<int,std::allocator<int>> *this,vector *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  if (param_1 != (vector *)this) {
    piVar2 = *(int **)this;
    piVar4 = *(int **)param_1;
    piVar5 = *(int **)(param_1 + 4);
    uVar3 = (int)piVar5 - (int)piVar4;
    uVar1 = (int)uVar3 >> 2;
    if ((uint)(*(int *)(this + 8) - (int)piVar2 >> 2) < uVar1) {
      piVar2 = (int *)0x0;
      if (uVar1 != 0) {
        if (0x1fffffff < uVar1) {
          std::__throw_bad_alloc();
        }
        piVar2 = operator_new(uVar3);
      }
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>(piVar4,piVar5,piVar2);
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(int **)this = piVar2;
      *(uint *)(this + 8) = (int)piVar2 + uVar3;
    }
    else {
      if ((uint)(*(int *)(this + 4) - (int)piVar2 >> 2) < uVar1) {
        __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                  (piVar4,(int *)((*(int *)(this + 4) - (int)piVar2) + (int)piVar4),piVar2);
        piVar2 = *(int **)(this + 4);
        piVar5 = *(int **)(param_1 + 4);
        piVar4 = (int *)((int)piVar2 + (*(int *)param_1 - *(int *)this));
      }
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>(piVar4,piVar5,piVar2);
    }
    *(uint *)(this + 4) = uVar3 + *(int *)this;
  }
  return this;
}
