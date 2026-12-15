// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41581e24、FUN_41581e2e、FUN_41581e6c、std::_V2::__rotate<QPersistentModelIndex*>，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41586210
// 地址：0x41586210
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41586278 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41586210(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,undefined4 param_3,
                 int param_4,int param_5)

{
  int iVar1;
  QPersistentModelIndex *pQVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QPersistentModelIndex *local_30;
  QPersistentModelIndex *local_2c [2];

  if (param_4 != 0) {
    if (param_5 != 0) {
      if (param_4 + param_5 == 2) {
        iVar1 = QPersistentModelIndex::operator<(param_2,param_1);
        if (iVar1 != 0) {
          uVar3 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = *(undefined4 *)param_2;
          *(undefined4 *)param_2 = uVar3;
        }
      }
      else {
        local_30 = param_1;
        local_2c[0] = param_2;
        if (param_5 < param_4) {
          iVar4 = param_4 / 2;
          FUN_41581e24(&local_30,iVar4);
          local_2c[0] = (QPersistentModelIndex *)FUN_41581e2e(param_2,param_3,local_30);
          iVar1 = (int)local_2c[0] - (int)param_2;
          iVar5 = iVar1 >> 2;
        }
        else {
          iVar5 = param_5 / 2;
          FUN_41581e24(local_2c,iVar5);
          local_30 = (QPersistentModelIndex *)FUN_41581e6c(param_1,param_2,local_2c[0]);
          iVar1 = (int)local_30 - (int)param_1;
          iVar4 = iVar1 >> 2;
        }
        pQVar2 = std::_V2::__rotate<QPersistentModelIndex*>(iVar1,param_2,local_2c[0],0);
        FUN_41586210(param_1,local_30,pQVar2,iVar4,iVar5,0);
        FUN_41586210(pQVar2,local_2c[0],param_3,param_4 - iVar4,param_5 - iVar5,0);
      }
    }
  }
  return;
}
