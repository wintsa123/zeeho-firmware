// 功能：实现 EXPECT_FLOAT_LE 断言：若 a<=b 直接成功，否则用 FloatingPoint<float>::AlmostEquals 做容差比较，失败时构造含 Expected/Actual 的 AssertionResult。
// 名称：FloatingPointLE<float>
// 地址：0xc16f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000c179e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::AssertionResult testing::internal::FloatingPointLE<float>(char const*, char const*,
   float, float) */

internal * __thiscall
testing::internal::FloatingPointLE<float>
          (internal *this,char *param_1,char *param_2,float param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  ostream *poVar3;
  AssertionResult *pAVar4;
  undefined4 in_fpscr;
  float local_204;
  float local_200;
  char *local_1fc;
  char *local_1f8;
  internal *local_1f4;
  stringstream asStack_1f0 [8];
  undefined1 auStack_1e8 [200];
  stringstream asStack_120 [8];
  undefined1 auStack_118 [200];
  FloatingPoint<float> aFStack_50 [4];
  FloatingPoint<float> aFStack_4c [4];
  testing atStack_48 [8];
  stringstream asStack_40 [24];
  stringstream asStack_28 [28];

  local_204 = param_4;
  local_200 = param_3;
  local_1fc = param_2;
  local_1f8 = param_1;
  local_1f4 = this;
  if ((char)((byte)((uint)in_fpscr >> 0x18) & 0xf |
             (byte)(((uint)(param_3 < param_4) << 0x1f) >> 0x18) |
             (byte)(((uint)(param_3 == param_4) << 0x1e) >> 0x18) |
            (byte)(((uint)(param_4 <= param_3) << 0x1d) >> 0x18)) < '\0') {
    AssertionSuccess((testing *)this);
  }
  else {
    FloatingPoint<float>::FloatingPoint(aFStack_4c,&local_200);
    FloatingPoint<float>::FloatingPoint(aFStack_50,&local_204);
    iVar1 = FloatingPoint<float>::AlmostEquals(aFStack_4c,(FloatingPoint *)aFStack_50);
    if (iVar1 == 0) {
      std::__cxx11::stringstream::stringstream(asStack_120);
      uVar2 = std::setprecision(8);
      poVar3 = std::operator<<(uVar2,uVar2,uVar2,auStack_118);
      std::ostream::operator<<(poVar3,local_200);
      std::__cxx11::stringstream::stringstream(asStack_1f0);
      uVar2 = std::setprecision(8);
      poVar3 = std::operator<<(uVar2,uVar2,uVar2,auStack_1e8);
      std::ostream::operator<<(poVar3,local_204);
      AssertionFailure(atStack_48);
      pAVar4 = AssertionResult::operator<<((AssertionResult *)atStack_48,"Expected: (");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_1f8);
      pAVar4 = AssertionResult::operator<<(pAVar4,") <= (");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_1fc);
      pAVar4 = AssertionResult::operator<<(pAVar4,")\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,"  Actual: ");
      StringStreamToString(asStack_40);
      pAVar4 = AssertionResult::operator<<(pAVar4,(string *)asStack_40);
      pAVar4 = AssertionResult::operator<<(pAVar4," vs ");
      StringStreamToString(asStack_28);
      pAVar4 = AssertionResult::operator<<(pAVar4,(string *)asStack_28);
      AssertionResult::AssertionResult((AssertionResult *)local_1f4,pAVar4);
      std::__cxx11::string::~string((string *)asStack_28);
      std::__cxx11::string::~string((string *)asStack_40);
      AssertionResult::~AssertionResult((AssertionResult *)atStack_48);
      std::__cxx11::stringstream::~stringstream(asStack_1f0);
      std::__cxx11::stringstream::~stringstream(asStack_120);
    }
    else {
      AssertionSuccess((testing *)local_1f4);
    }
  }
  return local_1f4;
}
