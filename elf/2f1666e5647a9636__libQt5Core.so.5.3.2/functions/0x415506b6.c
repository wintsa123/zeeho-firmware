// 功能：实现 filePath：处理相关业务逻辑；调用 QDir::filePath、isRelativePath、FUN_414d5462、FUN_41573670、FUN_414e76c0，根据条件分支处理，返回处理结果。
// 名称：filePath
// 地址：0x415506b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::filePath(QString const&) const */

QString * QDir::filePath(QString *param_1)

{
  short sVar1;
  int iVar2;
  int *in_r1;
  QString *in_r2;
  int iVar3;
  QString *pQVar4;
  int *local_1c;

  iVar3 = *in_r1;
  pQVar4 = param_1;
  local_1c = in_r1;
  iVar2 = isRelativePath(in_r2);
  if (iVar2 == 0) {
    *(undefined4 *)param_1 = *(undefined4 *)in_r2;
    FUN_414d5462();
  }
  else {
    FUN_41573670((QString *)&local_1c,iVar3 + 0x20);
    iVar2 = *(int *)in_r2;
    if (*(int *)(iVar2 + 4) != 0) {
      if (((local_1c[1] != 0) &&
          (iVar3 = local_1c[1] + -1, *(short *)((int)local_1c + local_1c[3] + iVar3 * 2) != 0x2f))
         && (sVar1 = *(short *)(iVar2 + *(int *)(iVar2 + 0xc)), sVar1 != 0x2f)) {
        FUN_414e76c0((QString *)&local_1c,0x2f,iVar3,sVar1,pQVar4);
      }
      QString::append((QString *)&local_1c,in_r2);
    }
    *(int **)param_1 = local_1c;
    local_1c = (int *)QArrayData::shared_null;
    FUN_414d7bdc((QString *)&local_1c);
  }
  return param_1;
}
