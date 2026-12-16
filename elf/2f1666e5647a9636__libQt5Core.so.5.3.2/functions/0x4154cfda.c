// 功能：内部函数：中止执行流程或报告断言失败；调用 memcpy、__assert_fail、HB_TibetanShape、FUN_4154b918、FUN_4154a334，使用字符串 "item->item.script == HB_Script_Tibetan"，并访问全局量 DAT_416637a8，根据条件分支处理。
// 名称：FUN_4154cfda
// 地址：0x4154cfda
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154cfda(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_71;
  undefined1 auStack_70 [8];
  int local_68;
  int local_64;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar7 = param_1[0x10];
  memcpy(auStack_70,param_1,0x48);
  iVar4 = param_1[2];
  iVar6 = iVar4 + param_1[3];
  if (param_1[4] != 0x14) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item->item.script == HB_Script_Tibetan",
                  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-tibetan.c"
                  ,0xdc,"HB_Bool HB_TibetanShape(HB_ShaperItem*)");
  }
  iVar5 = 0;
  uVar1 = FUN_4154b918(param_1,&DAT_416637a8);
  while( true ) {
    if (iVar6 <= iVar4) {
      param_1[0xb] = iVar5;
      return 1;
    }
    iVar2 = FUN_4154a334(*param_1,iVar4,iVar6);
    local_64 = iVar2 - iVar4;
    local_40 = param_1[0xc] + iVar5 * 4;
    local_3c = param_1[0xd] + iVar5 * 2;
    local_34 = param_1[0xf] + iVar5 * 8;
    local_38 = param_1[0xe] + iVar5 * 4;
    local_44 = param_1[0xb] - iVar5;
    local_68 = iVar4;
    iVar3 = FUN_4154ceec(uVar1,auStack_70,local_71);
    if (iVar3 == 0) break;
    for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      *(short *)(iVar7 + (iVar4 - param_1[2]) * 2) = (short)iVar5;
    }
    iVar5 = iVar5 + local_44;
    iVar4 = iVar2;
  }
  param_1[0xb] = param_1[0xb] + local_44;
  return 0;
}
