// 功能：实现 alloc：初始化、分配或创建对象并建立所需关联；调用 android::SimpleBestFitAllocator::alloc、getpagesize、operator_new、__android_log_print，使用字符串 "MemoryDealer"，并访问全局量 LAB_0002f1d8，根据条件分支处理。
// 名称：alloc
// 地址：0x2f170
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::alloc(unsigned int, unsigned int) */

int __thiscall
android::SimpleBestFitAllocator::alloc(SimpleBestFitAllocator *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;

  iVar5 = 0;
  if (param_1 != 0) {
    uVar1 = getpagesize();
    piVar6 = (int *)0x0;
    uVar7 = param_1 + 0x1f >> 5;
    uVar2 = (uVar1 >> 5) - 1;
    for (piVar8 = *(int **)(this + 0x18); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[3]) {
      if ((param_2 & 1) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = -*piVar8 & uVar2;
      }
      if (((*(byte *)((int)piVar8 + 7) & 0xf0) != 0) &&
         (uVar3 = piVar8[1] & 0xfffffff, uVar4 + uVar7 <= uVar3)) {
        if (piVar6 == (int *)0x0) {
          piVar6 = piVar8;
        }
        else if (uVar3 < (piVar6[1] & 0xfffffffU)) {
          piVar6 = piVar8;
        }
        if (uVar7 == uVar3) goto LAB_0002f1d8;
      }
    }
    if (piVar6 == (int *)0x0) {
      iVar5 = -0xc;
    }
    else {
LAB_0002f1d8:
      uVar4 = piVar6[1];
      piVar6[1] = uVar7;
      if (uVar7 < (uVar4 & 0xfffffff)) {
        uVar3 = 0;
        if ((param_2 & 1) != 0) {
          uVar3 = -*piVar6 & uVar2;
          if (uVar3 != 0) {
            piVar8 = operator_new(0x10);
            *piVar8 = *piVar6;
            piVar8[1] = uVar3 & 0xfffffff | 0x10000000;
            piVar8[2] = 0;
            *piVar6 = *piVar6 + uVar3;
            iVar5 = piVar6[2];
            piVar8[2] = iVar5;
            piVar8[3] = (int)piVar6;
            if (iVar5 == 0) {
              *(int **)(this + 0x18) = piVar8;
            }
            else {
              *(int **)(iVar5 + 0xc) = piVar8;
            }
            piVar6[2] = (int)piVar8;
          }
          if ((uVar1 - 1 & *piVar6 << 5) != 0) {
            __android_log_print(6,"MemoryDealer",
                                "PAGE_ALIGNED requested, but page is not aligned!!!");
          }
        }
        uVar3 = ((uVar4 & 0xfffffff) - uVar7) - uVar3;
        if (0 < (int)uVar3) {
          piVar8 = operator_new(0x10);
          uVar1 = piVar6[1];
          iVar5 = *piVar6;
          piVar8[1] = uVar3 & 0xfffffff | 0x10000000;
          *piVar8 = iVar5 + (uVar1 & 0xfffffff);
          piVar8[2] = (int)piVar6;
          piVar8[3] = 0;
          piVar8[3] = piVar6[3];
          if (piVar6[3] == 0) {
            *(int **)(this + 0x1c) = piVar8;
          }
          else {
            *(int **)(piVar6[3] + 8) = piVar8;
          }
          piVar6[3] = (int)piVar8;
        }
      }
      iVar5 = *piVar6 << 5;
    }
  }
  return iVar5;
}
