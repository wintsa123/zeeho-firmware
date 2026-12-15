// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextOption::QTextOption、QTextLayout::QTextLayout、QTextLayout::setTextOption、FUN_4188a94c、FUN_4189b0f6，操作全局量 LAB_4189bb0c、LAB_4189bacc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189b9b0
// 地址：0x4189b9b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4189b9b0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  QTextLayout aQStack_60 [12];
  int local_54;
  undefined4 uStack_50;
  int local_4c;
  undefined4 uStack_48;
  QTextOption QStack_44;
  byte local_43;

  uVar5 = *(undefined4 *)(param_3 + 0x5c);
  if (param_4 == 1) {
    if (*(int *)(param_3 + 0x54) << 0x1b < 0) {
      iVar1 = *(int *)(param_3 + 0x44);
      *param_1 = *(int *)(param_3 + 0x40);
      param_1[1] = iVar1;
      return param_1;
    }
LAB_4189bb0c:
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (param_4 == 10) {
    if (*(int *)(param_3 + 0x54) << 0x1d < 0) {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x44) + 0x70))
                        (*(int **)(param_2 + 0x44),0x25,param_3,uVar5);
      iVar2 = (**(code **)(**(int **)(param_2 + 0x44) + 0x70))
                        (*(int **)(param_2 + 0x44),0x26,param_3,uVar5);
      *param_1 = iVar1;
      param_1[1] = iVar2;
      return param_1;
    }
    goto LAB_4189bb0c;
  }
  if ((param_4 != 0) || (-1 < *(int *)(param_3 + 0x54) << 0x1c)) goto LAB_4189bb0c;
  QTextOption::QTextOption(&QStack_44);
  local_43 = local_43 & 0xf0 | 1;
  QTextLayout::QTextLayout
            (aQStack_60,(QString *)(param_3 + 0x78),(QFont *)(param_3 + 0x48),(QPaintDevice *)0x0);
  QTextLayout::setTextOption((QTextOption *)aQStack_60);
  uVar4 = *(uint *)(param_3 + 0x54) & 1;
  iVar1 = (**(code **)(**(int **)(param_2 + 0x44) + 0x70))
                    (*(int **)(param_2 + 0x44),0x44,param_3,uVar5);
  iVar2 = *(int *)(param_3 + 0x10);
  uStack_50 = *(undefined4 *)(param_3 + 0x14);
  local_4c = *(int *)(param_3 + 0x18);
  uStack_48 = *(undefined4 *)(param_3 + 0x1c);
  local_54 = iVar2;
  if (*(uint *)(param_3 + 0x3c) < 2) {
    if ((uVar4 == 0) || (iVar3 = FUN_4188a94c(&local_54), iVar3 == 0)) {
      iVar3 = 0x7fffff;
    }
    else {
LAB_4189bacc:
      iVar3 = (local_4c - iVar2) + 1 + (iVar1 + 1) * -2;
    }
  }
  else {
    if (1 < *(uint *)(param_3 + 0x3c) - 2) goto LAB_4189ba48;
    if (uVar4 == 0) {
      local_4c = iVar2 + 0x7ffffe;
      goto LAB_4189ba48;
    }
    iVar3 = FUN_4188a94c(&local_54);
    if (iVar3 != 0) goto LAB_4189bacc;
    iVar3 = *(int *)(param_3 + 0x40);
  }
  local_4c = iVar3 + iVar2 + -1;
LAB_4189ba48:
  uVar8 = FUN_4189b0f6(aQStack_60,(local_4c - iVar2) + 1);
  fVar6 = ceilf((float)uVar8);
  fVar7 = ceilf((float)((ulonglong)uVar8 >> 0x20));
  *param_1 = (iVar1 + 1) * 2 + (int)fVar6;
  param_1[1] = (int)fVar7;
  QTextLayout::~QTextLayout(aQStack_60);
  QTextOption::~QTextOption(&QStack_44);
  return param_1;
}
