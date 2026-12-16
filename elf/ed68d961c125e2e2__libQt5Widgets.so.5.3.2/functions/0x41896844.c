// 功能：实现 qDrawWinButton：处理相关业务逻辑；调用 FUN_41897a2c、FUN_41897a1c、FUN_41897a24、QPalette::brush、FUN_41896040，根据条件分支处理，返回处理结果。
// 名称：qDrawWinButton
// 地址：0x41896844
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawWinButton(QPainter*, int, int, int, int, QPalette const&, bool, QBrush const*) */

void qDrawWinButton(QPainter *param_1,int param_2,int param_3,int param_4,int param_5,
                   QPalette *param_6,bool param_7,QBrush *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_2c;

  if (param_7) {
    piVar1 = (int *)FUN_41897a2c();
    iVar2 = *piVar1;
    piVar1 = (int *)FUN_41897a1c(param_6);
    iVar3 = *piVar1;
    piVar1 = (int *)FUN_41897a24(param_6);
    local_2c = *piVar1;
    piVar1 = (int *)QPalette::brush(param_6,4,1);
  }
  else {
    piVar1 = (int *)FUN_41897a1c(param_6);
    iVar2 = *piVar1;
    piVar1 = (int *)FUN_41897a2c(param_6);
    iVar3 = *piVar1;
    piVar1 = (int *)QPalette::brush(param_6,4,1);
    local_2c = *piVar1;
    piVar1 = (int *)FUN_41897a24(param_6);
  }
  if ((1 < param_4) && (1 < param_5)) {
    FUN_41896040(param_1,param_2,param_3,param_4,param_5,iVar2 + 8,iVar3 + 8,local_2c + 8,
                 *piVar1 + 8,param_8);
  }
  return;
}
