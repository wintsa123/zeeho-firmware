// 功能：实现 xmlBufferResize：处理相关业务逻辑；调用 memmove、__xmlSimpleError、memcpy，使用字符串 "growing buffer"，并访问全局量 LAB_0004d62a，按多分支选择处理路径。
// 名称：xmlBufferResize
// 地址：0x4d5ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufferResize(int *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 == (int *)0x0) || (iVar3 = param_1[3], iVar3 == 2)) {
    return 0;
  }
  uVar4 = param_1[2];
  if (param_2 < uVar4) {
    return 1;
  }
  switch(iVar3) {
  case 0:
  case 3:
    uVar5 = uVar4 << 1;
    if (uVar4 == 0) {
      uVar5 = param_2 + 10;
    }
    for (; uVar5 < param_2; uVar5 = uVar5 << 1) {
      if ((int)uVar5 < 0) goto LAB_0004d62a;
    }
    goto LAB_0004d5da;
  case 1:
    uVar5 = param_2 + 10;
    break;
  default:
    uVar5 = param_2 + 10;
LAB_0004d5da:
    if (iVar3 == 3) {
      pvVar2 = (void *)param_1[4];
      if (pvVar2 != (void *)0x0) {
        uVar4 = *param_1 - (int)pvVar2;
        if (uVar4 <= uVar5) {
          iVar3 = (*xmlRealloc)(pvVar2,uVar5 + uVar4);
          if (iVar3 != 0) {
            param_1[4] = iVar3;
            *param_1 = uVar4 + iVar3;
            goto LAB_0004d5fe;
          }
          goto LAB_0004d62a;
        }
        memmove(pvVar2,(void *)*param_1,param_1[1]);
        *param_1 = param_1[4];
        *(undefined1 *)(param_1[4] + param_1[1]) = 0;
        goto LAB_0004d5fe;
      }
    }
    break;
  case 4:
    uVar5 = param_2;
    if (0xfff < (uint)param_1[1]) {
      uVar5 = uVar4 << 1;
      uVar1 = uVar4 * 2;
      while (uVar1 < param_2) {
        if ((int)uVar5 < 0) goto LAB_0004d62a;
        uVar5 = uVar5 * 2;
        uVar1 = uVar5;
      }
    }
  }
  if (*param_1 == 0) {
    pvVar2 = (void *)(*xmlMallocAtomic)(uVar5);
LAB_0004d674:
    if (pvVar2 == (void *)0x0) {
LAB_0004d62a:
      __xmlSimpleError(2,2,0,0,"growing buffer");
      return 0;
    }
  }
  else {
    if (uVar4 - param_1[1] < 100) {
      pvVar2 = (void *)(*xmlRealloc)(*param_1,uVar5);
      goto LAB_0004d674;
    }
    pvVar2 = (void *)(*xmlMallocAtomic)(uVar5);
    if (pvVar2 == (void *)0x0) goto LAB_0004d62a;
    memcpy(pvVar2,(void *)*param_1,param_1[1]);
    (*xmlFree)(*param_1);
    *(undefined1 *)((int)pvVar2 + param_1[1]) = 0;
  }
  *param_1 = (int)pvVar2;
LAB_0004d5fe:
  param_1[2] = uVar5;
  return 1;
}
