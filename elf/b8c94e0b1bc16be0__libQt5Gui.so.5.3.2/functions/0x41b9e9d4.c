// 功能：实现 united：处理相关业务逻辑；调用 QRegion::united、FUN_41b9ce14、FUN_41ba0018、FUN_41ba0182、FUN_41ba01d2，操作全局量 LAB_41b9e9ec、LAB_41b9ea5c，根据条件分支处理，返回处理结果。
// 名称：united
// 地址：0x41b9e9d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::united(QRegion const&) const */

QRegion * QRegion::united(QRegion *param_1)

{
  int iVar1;
  QRegion *in_r1;
  QRegion *in_r2;
  int extraout_r2;
  int extraout_r3;
  int iVar2;
  int iVar3;
  QRegion *local_1c;

  iVar2 = *(int *)(*(int *)in_r1 + 4);
  local_1c = in_r1;
  iVar1 = FUN_41b9ce14(iVar2);
  if (iVar1 == 0) {
    iVar3 = *(int *)(*(int *)in_r2 + 4);
    iVar1 = FUN_41b9ce14(iVar3);
    if (((iVar1 != 0) || (extraout_r2 == extraout_r3)) ||
       (iVar1 = FUN_41ba0018(iVar2,iVar3 + 8), iVar1 != 0)) goto LAB_41b9e9ec;
    iVar1 = FUN_41ba0018(iVar3,iVar2 + 8);
    if (iVar1 == 0) {
      iVar1 = FUN_41ba0182(iVar2,iVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_41ba01d2(iVar2,iVar3);
        if (iVar1 == 0) {
          iVar1 = FUN_41b9cf2a(iVar2,iVar3);
          if (iVar1 != 0) goto LAB_41b9e9ec;
          QRegion((QRegion *)&local_1c);
          detach();
          FUN_41b9e2c2(*(undefined4 *)(*(int *)in_r1 + 4),*(undefined4 *)(*(int *)in_r2 + 4),
                       *(undefined4 *)(local_1c + 4));
          QRegion(param_1,(QRegion *)&local_1c);
          goto LAB_41b9ea5c;
        }
        QRegion((QRegion *)&local_1c,in_r1);
        detach();
        FUN_41b9e842(*(undefined4 *)(local_1c + 4),*(undefined4 *)(*(int *)in_r2 + 4));
      }
      else {
        QRegion((QRegion *)&local_1c,in_r1);
        detach();
        FUN_41b9db98(*(undefined4 *)(local_1c + 4),*(undefined4 *)(*(int *)in_r2 + 4));
      }
      QRegion(param_1,(QRegion *)&local_1c);
LAB_41b9ea5c:
      ~QRegion((QRegion *)&local_1c);
      return param_1;
    }
  }
  in_r1 = in_r2;
LAB_41b9e9ec:
  QRegion(param_1,in_r1);
  return param_1;
}
