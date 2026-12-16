// 功能：实现 contains：处理相关业务逻辑；调用 QProcessEnvironment::contains、FUN_414de02c、FUN_4155ce50、FUN_4155cf08、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：contains
// 地址：0x4155b5de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::contains(QString const&) const */

bool QProcessEnvironment::contains(QString *param_1)

{
  int *piVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar2;
  bool bVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];

  if (*(int *)param_1 == 0) {
    bVar3 = false;
  }
  else {
    FUN_414de02c(auStack_24,*(int *)param_1 + 0xc,in_r2,in_r3,param_1);
    iVar2 = *(int *)param_1;
    FUN_4155ce50(auStack_20,iVar2);
    piVar1 = (int *)FUN_4155cf08(iVar2 + 4,auStack_20,0);
    bVar3 = *piVar1 != *(int *)(iVar2 + 4);
    FUN_414d7bbc(auStack_20);
    FUN_4155aa9c(auStack_24);
  }
  return bVar3;
}
