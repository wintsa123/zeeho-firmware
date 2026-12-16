// 功能：Json::Value::insert(uint, Value const&)：在数组指定位置插入元素，把插入点及之后元素依次后移；越界返回 0，非数组抛 LogicError。
// 名称：insert
// 地址：0x770ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::insert(unsigned int, Json::Value) */

undefined4 __thiscall Json::Value::insert(Value *this,uint param_1,Value *param_3)

{
  int iVar1;
  uint uVar2;
  Value *pVVar3;
  Value *pVVar4;
  uint uVar5;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  ostream aoStack_e0 [200];

  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_e0,0x10);
    std::operator<<(aoStack_e0,"in Json::Value::insert: requires arrayValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_e0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  uVar2 = size(this);
  if (uVar2 < param_1) {
    return 0;
  }
  if (param_1 < uVar2) {
    do {
      uVar5 = uVar2 - 1;
      pVVar3 = (Value *)operator[](this,uVar2);
      pVVar4 = (Value *)operator[](this,uVar5);
      operator=(pVVar3,pVVar4);
      uVar2 = uVar5;
    } while (uVar5 != param_1);
  }
  pVVar3 = (Value *)operator[](this,param_1);
  operator=(pVVar3,param_3);
  return 1;
}
