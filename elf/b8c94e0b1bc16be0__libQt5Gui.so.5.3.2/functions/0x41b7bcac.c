// 功能：实现 clip：处理相关业务逻辑；调用 QPaintEngineEx::clip、QPainterPath::isEmpty、qtVectorPathForPath、QVectorPath::~QVectorPath，根据条件分支处理，返回处理结果。
// 名称：clip
// 地址：0x41b7bcac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::clip(QPainterPath const&, Qt::ClipOperation) */

void __thiscall QPaintEngineEx::clip(QPaintEngineEx *this,QPainterPath *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar1 = QPainterPath::isEmpty(param_1);
  if (iVar1 == 0) {
    pcVar3 = *(code **)(*(int *)this + 0x68);
    uVar2 = qtVectorPathForPath(param_1);
    (*pcVar3)(this,uVar2,param_3);
  }
  else {
    local_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    local_30 = 7;
    (**(code **)(*(int *)this + 0x68))(this,(QVectorPath *)&local_3c,param_3);
    QVectorPath::~QVectorPath((QVectorPath *)&local_3c);
  }
  return;
}
