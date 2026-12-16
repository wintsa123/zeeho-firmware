// 功能：实现 xmlBufferResize：处理相关业务逻辑；调用 FUN_00040268、memcpy、memmove，使用字符串 "growing buffer"，并访问全局量 LAB_000451ce，根据条件分支处理。
// 名称：xmlBufferResize
// 地址：0x45178
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlBufferResize(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 == (int *)0x0) || (iVar3 = param_1[3], iVar3 == 2)) {
LAB_000451ce:
    uVar2 = 0;
  }
  else {
    uVar4 = param_1[2];
    if (uVar4 <= param_2) {
      if ((iVar3 == 1) || ((iVar3 != 3 && (iVar3 != 0)))) {
        uVar5 = param_2 + 10;
LAB_000451a4:
        if (*param_1 == 0) {
          pvVar1 = (void *)(*xmlMallocAtomic)(uVar5);
LAB_000451b4:
          if (pvVar1 == (void *)0x0) {
LAB_000451c6:
            FUN_00040268("growing buffer");
            goto LAB_000451ce;
          }
        }
        else {
          if (uVar4 - param_1[1] < 100) {
            pvVar1 = (void *)(*xmlRealloc)(*param_1,uVar5);
            goto LAB_000451b4;
          }
          pvVar1 = (void *)(*xmlMallocAtomic)(uVar5);
          if (pvVar1 == (void *)0x0) goto LAB_000451c6;
          memcpy(pvVar1,(void *)*param_1,param_1[1]);
          (*xmlFree)(*param_1);
          *(undefined1 *)((int)pvVar1 + param_1[1]) = 0;
        }
        *param_1 = (int)pvVar1;
      }
      else {
        if (uVar4 == 0) {
          uVar5 = param_2 + 10;
        }
        else {
          uVar5 = uVar4 << 1;
        }
        for (; uVar5 < param_2; uVar5 = uVar5 << 1) {
          if ((int)uVar5 < 0) goto LAB_000451c6;
        }
        if ((iVar3 != 3) || (pvVar1 = (void *)param_1[4], pvVar1 == (void *)0x0)) goto LAB_000451a4;
        uVar4 = *param_1 - (int)pvVar1;
        if (uVar4 <= uVar5) {
          iVar3 = (*xmlRealloc)(pvVar1,uVar5 + uVar4,3,xmlRealloc,param_4);
          if (iVar3 != 0) {
            param_1[4] = iVar3;
            *param_1 = iVar3 + uVar4;
            goto LAB_000451fa;
          }
          goto LAB_000451c6;
        }
        memmove(pvVar1,(void *)*param_1,param_1[1]);
        *param_1 = param_1[4];
        *(undefined1 *)(param_1[4] + param_1[1]) = 0;
      }
LAB_000451fa:
      param_1[2] = uVar5;
    }
    uVar2 = 1;
  }
  return uVar2;
}
