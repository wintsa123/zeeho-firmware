// 功能：实现 rotateRight：处理相关业务逻辑；调用 QMapDataBase::rotateRight，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rotateRight
// 地址：0x41504be4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::rotateRight(QMapNodeBase*) */

void __thiscall QMapDataBase::rotateRight(QMapDataBase *this,QMapNodeBase *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  puVar3 = *(uint **)(param_1 + 4);
  puVar4 = (uint *)puVar3[2];
  *(uint **)(param_1 + 4) = puVar4;
  if (puVar4 != (uint *)0x0) {
    *puVar4 = *puVar4 & 3 | (uint)param_1;
  }
  *puVar3 = *puVar3 & 3 | *(uint *)param_1 & 0xfffffffc;
  uVar2 = *(uint *)param_1;
  if (*(QMapNodeBase **)(this + 0xc) == param_1) {
    *(uint **)(this + 0xc) = puVar3;
  }
  else {
    uVar1 = uVar2 & 0xfffffffc;
    if (*(QMapNodeBase **)(uVar1 + 8) == param_1) {
      *(uint **)(uVar1 + 8) = puVar3;
    }
    else {
      *(uint **)(uVar1 + 4) = puVar3;
    }
  }
  puVar3[2] = (uint)param_1;
  *(uint *)param_1 = (uint)puVar3 | uVar2 & 3;
  return;
}
