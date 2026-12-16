// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4190e0ee、QTextFormat::~QTextFormat、QTextCursor::~QTextCursor、FUN_4190e72c、FUN_4190e2a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4190e738
// 地址：0x4190e738
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190e738(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QTextCursor *this;
  uint uVar3;
  uint *puVar4;
  QTextCursor *pQVar5;
  int iVar6;
  int iVar7;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    uVar3 = puVar4[2] & 0x7fffffff;
    if ((uVar3 == param_3) && (uVar3 = *puVar4, uVar3 < 2)) {
      pQVar5 = (QTextCursor *)(puVar4[1] * 0xc + puVar4[3] + (int)puVar4);
      this = (QTextCursor *)((int)puVar4 + param_2 * 0xc + puVar4[3]);
      if ((int)puVar4[1] < (int)param_2) {
        FUN_4190e0ee(pQVar5);
      }
      else {
        for (; pQVar5 != this; this = this + 0xc) {
          QTextFormat::~QTextFormat((QTextFormat *)(this + 4));
          QTextCursor::~QTextCursor(this);
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)FUN_4190e72c(param_3,param_4,param_3,uVar3,param_4);
      puVar4[1] = param_2;
      iVar1 = *param_1;
      uVar3 = *(uint *)(iVar1 + 4);
      iVar6 = iVar1 + *(int *)(iVar1 + 0xc);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      iVar1 = uVar3 * 0xc + *(int *)(iVar1 + 0xc) + iVar1;
      uVar3 = puVar4[3];
      iVar2 = (int)puVar4 + uVar3;
      for (iVar7 = iVar6; iVar1 != iVar7; iVar7 = iVar7 + 0xc) {
        FUN_4190e2a8(iVar2);
        iVar2 = iVar2 + 0xc;
      }
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        FUN_4190e0ee((int)puVar4 + uVar3 +
                     (((uint)(iVar1 - iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc,
                     puVar4[1] * 0xc + puVar4[3] + (int)puVar4);
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      FUN_419091d4(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
