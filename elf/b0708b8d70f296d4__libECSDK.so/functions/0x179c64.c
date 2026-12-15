// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179c64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(Json::ValueType) */

Value * __thiscall
Json::Value::Value(Value *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  initBasic(this,param_2,0,param_4,param_4);
  switch(param_2) {
  case 0:
    goto switchD_00179c74_caseD_0;
  case 1:
  case 2:
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    return this;
  case 3:
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    return this;
  case 4:
    *(undefined **)this = &DAT_002c8de4;
switchD_00179c74_caseD_0:
    return this;
  case 5:
    *this = (Value)0x0;
    return this;
  case 6:
  case 7:
    puVar1 = operator_new(0x18);
    *(undefined4 **)this = puVar1;
    puVar1[3] = puVar1 + 1;
    puVar1[4] = puVar1 + 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[5] = 0;
    return this;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/json_value.cpp",0x172,"Json::Value::Value(Json::ValueType)");
  }
}
