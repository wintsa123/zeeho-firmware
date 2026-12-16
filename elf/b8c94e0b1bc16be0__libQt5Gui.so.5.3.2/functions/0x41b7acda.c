// 功能：实现 draw：处理相关业务逻辑；调用 QPaintEngineEx::draw、QBrush::QBrush、QBrush::~QBrush、software_udf，根据条件分支处理，返回处理结果。
// 名称：draw
// 地址：0x41b7acda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::draw(QVectorPath const&) */

void __thiscall QPaintEngineEx::draw(QPaintEngineEx *this,QVectorPath *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  QVectorPath *local_1c;

  iVar2 = *(int *)(this + 4);
  local_1c = param_1;
  if (iVar2 != 0) {
    if (*(int *)(*(int *)(iVar2 + 0x20) + 4) != 0) {
      (**(code **)(*(int *)this + 0x60))
                (this,param_1,iVar2 + 0x20,*(code **)(*(int *)this + 0x60),this);
    }
    iVar2 = *(int *)(this + 4);
    if (iVar2 != 0) {
      if (*(int *)(*(int *)(iVar2 + 0x1c) + 0xc) != 0) {
        QBrush::QBrush((QBrush *)&local_1c,(QBrush *)(*(int *)(iVar2 + 0x1c) + 8));
        iVar3 = *(int *)(local_1c + 4);
        QBrush::~QBrush((QBrush *)&local_1c);
        if (iVar3 != 0) {
          (**(code **)(*(int *)this + 100))(this,param_1,iVar2 + 0x1c);
        }
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41b7ad30);
  (*pcVar1)();
}
