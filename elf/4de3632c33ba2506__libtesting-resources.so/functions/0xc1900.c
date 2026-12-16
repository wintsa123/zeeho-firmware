// 功能：实现 EXPECT_DOUBLE_LE 断言：若 a<=b 直接成功，否则用 FloatingPoint<double>::AlmostEquals 做容差比较，失败时构造含 Expected/Actual 的 AssertionResult。
// 名称：FloatingPointLE<double>
// 地址：0xc1900
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000c19ac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::AssertionResult testing::internal::FloatingPointLE<double>(char const*, char const*,
   double, double) */

testing * testing::internal::FloatingPointLE<double>
                    (char *param_1,char *param_2,double param_3,double param_4)

{
  int iVar1;
  undefined4 uVar2;
  ostream *poVar3;
  AssertionResult *pAVar4;
  undefined4 in_fpscr;
  double local_218;
  double local_210;
  char *local_204;
  char *local_200;
  testing *local_1fc;
  stringstream asStack_1f8 [8];
  undefined1 auStack_1f0 [200];
  stringstream asStack_128 [8];
  undefined1 auStack_120 [200];
  FloatingPoint<double> aFStack_58 [8];
  FloatingPoint<double> aFStack_50 [8];
  testing atStack_48 [8];
  stringstream asStack_40 [24];
  stringstream asStack_28 [28];

  local_218 = param_4;
  local_210 = param_3;
  local_200 = param_2;
  local_1fc = (testing *)param_1;
  if ((char)((byte)((uint)in_fpscr >> 0x18) & 0xf |
             (byte)(((uint)(param_3 < param_4) << 0x1f) >> 0x18) |
             (byte)(((uint)(param_3 == param_4) << 0x1e) >> 0x18) |
            (byte)(((uint)(param_4 <= param_3) << 0x1d) >> 0x18)) < '\0') {
    AssertionSuccess((testing *)param_1);
  }
  else {
    FloatingPoint<double>::FloatingPoint(aFStack_50,&local_210);
    FloatingPoint<double>::FloatingPoint(aFStack_58,&local_218);
    iVar1 = FloatingPoint<double>::AlmostEquals(aFStack_50,(FloatingPoint *)aFStack_58);
    if (iVar1 == 0) {
      std::__cxx11::stringstream::stringstream(asStack_128);
      uVar2 = std::setprecision(0x11);
      poVar3 = std::operator<<(uVar2,uVar2,uVar2,auStack_120);
      std::ostream::operator<<(poVar3,local_210);
      std::__cxx11::stringstream::stringstream(asStack_1f8);
      uVar2 = std::setprecision(0x11);
      poVar3 = std::operator<<(uVar2,uVar2,uVar2,auStack_1f0);
      std::ostream::operator<<(poVar3,local_218);
      AssertionFailure(atStack_48);
      pAVar4 = AssertionResult::operator<<((AssertionResult *)atStack_48,"Expected: (");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_200);
      pAVar4 = AssertionResult::operator<<(pAVar4,") <= (");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_204);
      pAVar4 = AssertionResult::operator<<(pAVar4,")\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,"  Actual: ");
      StringStreamToString(asStack_40);
      pAVar4 = AssertionResult::operator<<(pAVar4,(string *)asStack_40);
      pAVar4 = AssertionResult::operator<<(pAVar4," vs ");
      StringStreamToString(asStack_28);
      pAVar4 = AssertionResult::operator<<(pAVar4,(string *)asStack_28);
      AssertionResult::AssertionResult((AssertionResult *)local_1fc,pAVar4);
      std::__cxx11::string::~string((string *)asStack_28);
      std::__cxx11::string::~string((string *)asStack_40);
      AssertionResult::~AssertionResult((AssertionResult *)atStack_48);
      std::__cxx11::stringstream::~stringstream(asStack_1f8);
      std::__cxx11::stringstream::~stringstream(asStack_128);
    }
    else {
      AssertionSuccess(local_1fc);
    }
  }
  return local_1fc;
}
