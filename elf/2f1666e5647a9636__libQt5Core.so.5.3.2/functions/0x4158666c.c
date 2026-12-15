// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>、FUN_41581e24、FUN_41581e2e、FUN_41581e6c、__copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158666c
// 地址：0x4158666c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41586826 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_4158666c(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
                 QPersistentModelIndex *param_3,int param_4,int param_5,
                 QPersistentModelIndex *param_6,int param_7)

{
  QPersistentModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  undefined4 uVar5;
  QPersistentModelIndex *pQVar6;
  int iVar7;
  QPersistentModelIndex *local_30;
  QPersistentModelIndex *local_2c [2];

  if ((param_4 <= param_5) && (param_4 <= param_7)) {
    pQVar1 = std::__copy_move<true,false,std::random_access_iterator_tag>::
             __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,param_2,param_6);
    while( true ) {
      if (pQVar1 == param_6) {
        return;
      }
      if (param_3 == param_2) break;
      iVar2 = QPersistentModelIndex::operator<(param_2,param_6);
      uVar5 = *(undefined4 *)param_1;
      if (iVar2 == 0) {
        *(undefined4 *)param_1 = *(undefined4 *)param_6;
        pQVar6 = param_6 + 4;
        *(undefined4 *)param_6 = uVar5;
      }
      else {
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)param_2 = uVar5;
        param_2 = param_2 + 4;
        pQVar6 = param_6;
      }
      param_1 = param_1 + 4;
      param_6 = pQVar6;
    }
    std::__copy_move<true,false,std::random_access_iterator_tag>::
    __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar1,param_1);
    return;
  }
  if (param_7 < param_5) {
    local_30 = param_1;
    local_2c[0] = param_2;
    if (param_5 < param_4) {
      iVar2 = param_4 / 2;
      FUN_41581e24(&local_30,iVar2);
      local_2c[0] = (QPersistentModelIndex *)FUN_41581e2e(param_2,param_3,local_30);
      iVar3 = (int)local_2c[0] - (int)param_2;
      iVar7 = iVar3 >> 2;
    }
    else {
      iVar7 = param_5 / 2;
      FUN_41581e24(local_2c,iVar7);
      local_30 = (QPersistentModelIndex *)FUN_41581e6c(param_1,param_2,local_2c[0]);
      iVar3 = (int)local_30 - (int)param_1;
      iVar2 = iVar3 >> 2;
    }
    pQVar6 = local_2c[0];
    pQVar1 = local_30;
    param_4 = param_4 - iVar2;
    if ((iVar7 < param_4) && (iVar7 <= param_7)) {
      if (iVar7 != 0) {
        pQVar4 = std::__copy_move<true,false,std::random_access_iterator_tag>::
                 __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>
                           (param_2,local_2c[0],param_6);
        std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
        __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(pQVar1,param_2,pQVar6);
        pQVar1 = std::__copy_move<true,false,std::random_access_iterator_tag>::
                 __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar4,pQVar1);
      }
    }
    else if (param_7 < param_4) {
      pQVar1 = std::_V2::__rotate<QPersistentModelIndex*>(iVar3,param_2,local_2c[0],0);
    }
    else if (param_4 == 0) {
      pQVar1 = local_2c[0];
    }
    else {
      pQVar4 = std::__copy_move<true,false,std::random_access_iterator_tag>::
               __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(local_30,param_2,param_6);
      std::__copy_move<true,false,std::random_access_iterator_tag>::
      __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_2,pQVar6,pQVar1);
      pQVar1 = std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
               __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar4,pQVar6);
    }
    FUN_4158666c(param_1,local_30,pQVar1,iVar2,iVar7,param_6,param_7,0);
    FUN_4158666c(pQVar1,local_2c[0],param_3,param_4,param_5 - iVar7,param_6,param_7,0);
    return;
  }
  pQVar1 = std::__copy_move<true,false,std::random_access_iterator_tag>::
           __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_2,param_3,param_6);
  if (param_1 != param_2) {
    if (param_6 == pQVar1) {
      return;
    }
    param_2 = param_2 + -4;
    pQVar1 = pQVar1 + -4;
    while( true ) {
      while( true ) {
        iVar2 = QPersistentModelIndex::operator<(pQVar1,param_2);
        param_3 = param_3 + -4;
        uVar5 = *(undefined4 *)param_3;
        if (iVar2 != 0) break;
        *(undefined4 *)param_3 = *(undefined4 *)pQVar1;
        *(undefined4 *)pQVar1 = uVar5;
        if (param_6 == pQVar1) {
          return;
        }
        pQVar1 = pQVar1 + -4;
      }
      *(undefined4 *)param_3 = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = uVar5;
      if (param_1 == param_2) break;
      param_2 = param_2 + -4;
    }
    pQVar1 = pQVar1 + 4;
  }
  std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
  __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar1,param_3);
  return;
}
