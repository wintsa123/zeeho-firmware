// 功能：实现 seek：处理相关业务逻辑；调用 QSqlQuery::seek、isSelect、isActive、at、isForwardOnly，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0001e536，根据条件分支处理。
// 名称：seek
// 地址：0x1e4e8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::seek(int, bool) */

int __thiscall QSqlQuery::seek(QSqlQuery *this,int param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = isSelect(this);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = isActive(this);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2) {
    iVar3 = at(this);
    if (iVar3 == -2) {
      if (-1 < param_1) {
        return 0;
      }
      (**(code **)(**(int **)(*(int *)this + 4) + 0x54))();
      iVar3 = at(this);
      param_1 = param_1 + iVar3 + 1;
    }
    else if (iVar3 == -1) {
      if (param_1 < 1) {
        return 0;
      }
      param_1 = param_1 + -1;
    }
    else {
      iVar3 = at(this);
      if (iVar3 + param_1 < 0) {
        (**(code **)(**(int **)(*(int *)this + 4) + 0xc))(*(int **)(*(int *)this + 4),0xffffffff);
        return 0;
      }
      iVar3 = at(this);
      param_1 = param_1 + iVar3;
    }
LAB_0001e536:
    iVar3 = isForwardOnly();
    if ((iVar3 != 0) && (iVar3 = at(this), param_1 < iVar3)) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'K';
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
      local_20 = "bool QSqlQuery::seek(int, bool)";
      local_1c = "default";
      QMessageLogger::warning
                (local_2c,"QSqlQuery::seek: cannot seek backwards in a forward only query");
      return 0;
    }
    iVar3 = at(this);
    if ((iVar3 + 1 == param_1) && (iVar3 = at(this), iVar3 != -1)) {
      iVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x48))();
    }
    else {
      iVar3 = at(this);
      if (iVar3 + -1 == param_1) {
        iVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x4c))();
        if (iVar3 != 0) {
          return iVar1;
        }
        goto LAB_0001e512;
      }
      piVar2 = *(int **)(*(int *)this + 4);
      iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,param_1);
    }
    if (iVar3 != 0) {
      return iVar1;
    }
    uVar4 = 0xfffffffe;
    piVar2 = *(int **)(*(int *)this + 4);
    pcVar5 = *(code **)(*piVar2 + 0xc);
  }
  else {
    if (-1 < param_1) goto LAB_0001e536;
LAB_0001e512:
    uVar4 = 0xffffffff;
    piVar2 = *(int **)(*(int *)this + 4);
    pcVar5 = *(code **)(*piVar2 + 0xc);
  }
  (*pcVar5)(piVar2,uVar4);
  return 0;
}
