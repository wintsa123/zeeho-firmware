// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>、QPersistentModelIndex::~QPersistentModelIndex，根据条件分支处理，包含循环遍历。
// 名称：FUN_41584f3c
// 地址：0x41584f3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41584f3c(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  int iVar1;
  QPersistentModelIndex *pQVar2;
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar3;
  QPersistentModelIndex *pQVar4;
  QPersistentModelIndex *local_24;

  if (param_1 != param_2) {
    pQVar3 = param_1;
    local_24 = param_2;
    while (this = pQVar3 + 4, param_2 != this) {
      iVar1 = QPersistentModelIndex::operator<(this,param_1);
      local_24 = *(QPersistentModelIndex **)this;
      if (iVar1 == 0) {
        *(undefined4 *)this = 0;
        pQVar3 = this;
        while( true ) {
          pQVar4 = pQVar3 + -4;
          iVar1 = QPersistentModelIndex::operator<((QPersistentModelIndex *)&local_24,pQVar4);
          pQVar2 = *(QPersistentModelIndex **)pQVar3;
          if (iVar1 == 0) break;
          *(undefined4 *)pQVar3 = *(undefined4 *)(pQVar3 + -4);
          *(QPersistentModelIndex **)pQVar4 = pQVar2;
          pQVar3 = pQVar4;
        }
        *(QPersistentModelIndex **)pQVar3 = local_24;
      }
      else {
        *(undefined4 *)this = 0;
        std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
        __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,this,pQVar3 + 8);
        pQVar2 = *(QPersistentModelIndex **)param_1;
        *(QPersistentModelIndex **)param_1 = local_24;
      }
      local_24 = pQVar2;
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_24);
      pQVar3 = this;
    }
  }
  return;
}
