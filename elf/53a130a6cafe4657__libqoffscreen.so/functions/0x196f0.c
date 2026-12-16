// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::size、QWindow::geometry、QRegion::QRegion、QRegion::boundingRect、QWindow::winId，操作全局量 DAT_000304a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000196f0
// 地址：0x196f0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_000196f0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QRegion aQStack_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  QImage::size();
  if ((0 < local_38) && (0 < local_34)) {
    QImage::size();
    QWindow::geometry();
    iVar2 = local_30 - local_38;
    QWindow::geometry();
    local_2c = local_2c - local_34;
    local_38 = 0;
    local_34 = 0;
    local_30 = iVar2;
    QRegion::QRegion(aQStack_44,(QRect *)&local_38);
    local_30 = (local_40 + -1) - *param_4;
    local_38 = -*param_4;
    local_2c = (local_3c + -1) - param_4[1];
    local_34 = -param_4[1];
    QRegion::operator&=(aQStack_44,(QRect *)&local_38);
    QRegion::boundingRect();
    iVar4 = *param_4 + local_38;
    iVar5 = param_4[1] + local_34;
    iVar3 = *param_4 + local_30;
    iVar2 = param_4[1] + local_2c;
    if ((iVar4 + -1 != iVar3) || (iVar5 + -1 != iVar2)) {
      local_38 = QWindow::winId();
      piVar1 = (int *)FUN_00019db8(param_1 + 0x1c,(QRect *)&local_38);
      *piVar1 = iVar4;
      piVar1[1] = iVar5;
      piVar1[2] = iVar3;
      piVar1[3] = iVar2;
      piVar1 = (int *)FUN_00019f00(&DAT_000304a4,(QRect *)&local_38);
      *piVar1 = param_1;
    }
    QRegion::~QRegion(aQStack_44);
  }
  return;
}
