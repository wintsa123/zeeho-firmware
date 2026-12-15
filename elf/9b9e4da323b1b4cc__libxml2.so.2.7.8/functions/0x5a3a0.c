// 功能：实现 xmlXPathInit：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000d71c8、DAT_000d71d0，根据条件分支处理，包含循环遍历，使用常量 0x7ff00000、0x7ff80000。
// 名称：xmlXPathInit
// 地址：0x5a3a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathInit(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_18;
  undefined4 uStack_14;

  if (DAT_000d71c8 == 0) {
    if (DAT_000d71d0 == 0.0) {
      DAT_000d71d0._0_4_ = 0;
      DAT_000d71d0._4_4_ = 0x7ff00000;
    }
    xmlXPathPINF = (double)CONCAT44(DAT_000d71d0._4_4_,DAT_000d71d0._0_4_);
    if (DAT_000d71d8 == 0.0) {
      if (xmlXPathPINF == 0.0) {
        DAT_000d71d0._0_4_ = 0;
        DAT_000d71d0._4_4_ = 0x7ff00000;
      }
      DAT_000d71d8 = -(double)CONCAT44(DAT_000d71d0._4_4_,DAT_000d71d0._0_4_);
    }
    xmlXPathNINF._0_4_ = DAT_000d71d8._0_4_;
    xmlXPathNINF._4_4_ = DAT_000d71d8._4_4_;
    if (DAT_000d71e0 == 0.0) {
      DAT_000d71e0._0_4_ = 0;
      DAT_000d71e0._4_4_ = 0x7ff80000;
    }
    xmlXPathNAN._0_4_ = DAT_000d71e0._0_4_;
    xmlXPathNAN._4_4_ = DAT_000d71e0._4_4_;
    iVar3 = 7;
    puVar2 = &DAT_000b1a38;
    local_18 = param_1;
    uStack_14 = param_2;
    do {
      pbVar1 = &UNK_000b1a40 + iVar3;
      bVar4 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      *(undefined1 *)((int)&local_18 + (uint)*pbVar1) = *puVar2;
      puVar2 = puVar2 + 1;
    } while (bVar4);
    DAT_000d71e8 = local_18;
    DAT_000d71ec = uStack_14;
    DAT_000d71c8 = 1;
  }
  return;
}
