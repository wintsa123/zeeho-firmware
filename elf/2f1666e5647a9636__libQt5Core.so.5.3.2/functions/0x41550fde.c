// 功能：实现 absoluteFilePath：处理相关业务逻辑；调用 QDir::absoluteFilePath、isRelativePath、FUN_414d5462、FUN_4155284c、FUN_41573670，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：absoluteFilePath
// 地址：0x41550fde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::absoluteFilePath(QString const&) const */

QString * QDir::absoluteFilePath(QString *param_1)

{
  int iVar1;
  int *in_r1;
  QString *in_r2;
  int iVar2;
  QString *local_20;
  int *local_1c [2];

  iVar2 = *in_r1;
  local_20 = param_1;
  local_1c[0] = in_r1;
  iVar1 = isRelativePath(in_r2);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = *(undefined4 *)in_r2;
    FUN_414d5462();
  }
  else {
    FUN_4155284c(iVar2);
    FUN_41573670((QString *)&local_20,iVar2 + 0x30);
    if (*(int *)(*(int *)in_r2 + 4) == 0) {
      *(QString **)param_1 = local_20;
      FUN_414d5462();
    }
    else {
      iVar1 = QString::endsWith((QString *)&local_20,0x2f,1);
      if (iVar1 == 0) {
        QString::QString(param_1,*(int *)(*(int *)in_r2 + 4) + *(int *)(local_20 + 4) + 1);
        local_1c[0] = (int *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
        FUN_414dac68((QString *)&local_20,local_1c);
        *(undefined2 *)local_1c[0] = 0x2f;
        local_1c[0] = (int *)((int)local_1c[0] + 2);
        FUN_414dac68();
      }
      else {
        *(QString **)param_1 = local_20;
        FUN_414d5462();
        QString::append(param_1,in_r2);
      }
    }
    FUN_414d7bdc((QString *)&local_20);
  }
  return param_1;
}
