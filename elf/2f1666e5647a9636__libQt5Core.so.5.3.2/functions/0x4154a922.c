// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_4154a754、__assert_fail、HB_IndicAttributes，使用字符串 "i == boundary"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154a922
// 地址：0x4154a922
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a922(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_29 [5];

  param_5 = param_5 + param_3;
  uVar5 = 0;
  while( true ) {
    if (param_4 <= uVar5) {
      return;
    }
    iVar1 = FUN_4154a754(param_1,param_2,uVar5 + param_3,param_3 + param_4,auStack_29);
    *(byte *)(param_5 + uVar5) = *(byte *)(param_5 + uVar5) | 1;
    uVar4 = uVar5 + 1;
    uVar2 = iVar1 - param_3;
    uVar3 = uVar4;
    if (param_4 - 1 < (uint)(iVar1 - param_3)) {
      uVar2 = param_4;
    }
    for (; uVar3 < uVar2; uVar3 = uVar3 + 1) {
      *(byte *)(param_5 + uVar3) = *(byte *)(param_5 + uVar3) & 0xfe;
    }
    iVar1 = ~uVar5 + uVar2;
    if (uVar2 < uVar4) {
      iVar1 = 0;
    }
    if (uVar4 + iVar1 != uVar2) break;
    uVar5 = uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("i == boundary",
                "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-indic.cpp"
                ,0x765,
                "void HB_IndicAttributes(HB_Script, const HB_UChar16*, hb_uint32, hb_uint32, HB_CharAttributes*)"
               );
}
