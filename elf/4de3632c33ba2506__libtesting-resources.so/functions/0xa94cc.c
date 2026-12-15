// 功能：DoubleNearPredFormat：判断两个 double 的绝对误差是否不超过 abs_error，失败时生成含差值与误差值的断言消息。
// 名称：DoubleNearPredFormat
// 地址：0xa94cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DoubleNearPredFormat(char const*, char const*, char const*, double, double,
   double) */

AssertionResult *
testing::internal::DoubleNearPredFormat
          (char *param_1,char *param_2,char *param_3,double param_4,double param_5,double param_6)

{
  bool bVar1;
  char cVar2;
  double *pdVar3;
  AssertionResult *pAVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  double local_68;
  double local_60;
  double local_58;
  char *local_50;
  char *local_4c;
  char *local_48;
  AssertionResult *local_44;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  testing atStack_20 [8];
  testing atStack_18 [8];
  undefined4 local_10;
  undefined4 uStack_c;

  local_38 = ABS(param_4 - param_5);
  local_68 = param_6;
  local_60 = param_5;
  local_58 = param_4;
  local_4c = param_3;
  local_48 = param_2;
  local_44 = (AssertionResult *)param_1;
  if (param_6 < local_38) {
    local_30 = ABS(param_4);
    local_28 = ABS(param_5);
    pdVar3 = std::min<double>(&local_30,&local_28);
    local_10 = *(undefined4 *)pdVar3;
    uStack_c = *(undefined4 *)((int)pdVar3 + 4);
    uVar5 = std::numeric_limits<double>::infinity();
    local_40 = nextafter((double)CONCAT44(uStack_c,local_10),(double)CONCAT44(extraout_s1,uVar5));
    local_40 = local_40 - (double)CONCAT44(uStack_c,local_10);
    cVar2 = std::isnan(local_58);
    if ((((cVar2 == '\x01') || (cVar2 = std::isnan(local_60), cVar2 == '\x01')) || (local_68 <= 0.0)
        ) || (local_40 <= local_68)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      AssertionFailure(atStack_20);
      pAVar4 = AssertionResult::operator<<((AssertionResult *)atStack_20,"The difference between ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_48);
      pAVar4 = AssertionResult::operator<<(pAVar4," and ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_4c);
      pAVar4 = AssertionResult::operator<<(pAVar4," is ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_38);
      pAVar4 = AssertionResult::operator<<(pAVar4,", where\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_48);
      pAVar4 = AssertionResult::operator<<(pAVar4," evaluates to ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_58);
      pAVar4 = AssertionResult::operator<<(pAVar4,",\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_4c);
      pAVar4 = AssertionResult::operator<<(pAVar4," evaluates to ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_60);
      pAVar4 = AssertionResult::operator<<(pAVar4,".\nThe abs_error parameter ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_50);
      pAVar4 = AssertionResult::operator<<(pAVar4," evaluates to ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_68);
      pAVar4 = AssertionResult::operator<<
                         (pAVar4,
                          " which is smaller than the minimum distance between doubles for numbers of this magnitude which is "
                         );
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_40);
      pAVar4 = AssertionResult::operator<<
                         (pAVar4,
                          ", thus making this EXPECT_NEAR check equivalent to EXPECT_EQUAL. Consider using EXPECT_DOUBLE_EQ instead."
                         );
      AssertionResult::AssertionResult(local_44,pAVar4);
      AssertionResult::~AssertionResult((AssertionResult *)atStack_20);
    }
    else {
      AssertionFailure(atStack_18);
      pAVar4 = AssertionResult::operator<<((AssertionResult *)atStack_18,"The difference between ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_48);
      pAVar4 = AssertionResult::operator<<(pAVar4," and ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_4c);
      pAVar4 = AssertionResult::operator<<(pAVar4," is ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_38);
      pAVar4 = AssertionResult::operator<<(pAVar4,", which exceeds ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_50);
      pAVar4 = AssertionResult::operator<<(pAVar4,", where\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_48);
      pAVar4 = AssertionResult::operator<<(pAVar4," evaluates to ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_58);
      pAVar4 = AssertionResult::operator<<(pAVar4,",\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_4c);
      pAVar4 = AssertionResult::operator<<(pAVar4," evaluates to ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_60);
      pAVar4 = AssertionResult::operator<<(pAVar4,", and\n");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_50);
      pAVar4 = AssertionResult::operator<<(pAVar4," evaluates to ");
      pAVar4 = AssertionResult::operator<<(pAVar4,&local_68);
      pAVar4 = AssertionResult::operator<<(pAVar4,".");
      AssertionResult::AssertionResult(local_44,pAVar4);
      AssertionResult::~AssertionResult((AssertionResult *)atStack_18);
    }
    return local_44;
  }
  AssertionSuccess((testing *)param_1);
  return local_44;
}
