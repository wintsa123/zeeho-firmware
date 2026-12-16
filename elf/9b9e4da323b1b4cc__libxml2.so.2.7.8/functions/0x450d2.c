// 功能：实现 xmlBufferGrow：处理相关业务逻辑；调用 FUN_00040268，使用字符串 "growing buffer"，并访问全局量 LAB_00045114，根据条件分支处理。
// 名称：xmlBufferGrow
// 地址：0x450d2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlBufferGrow(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
LAB_00045114:
    iVar3 = -1;
  }
  else {
    if (param_1[3] != 2) {
      uVar1 = param_1[2];
      if (uVar1 <= param_1[1] + param_2) {
        if (param_2 < uVar1) {
          iVar3 = uVar1 << 1;
        }
        else {
          iVar3 = param_1[1] + param_2 + 100;
        }
        if ((param_1[3] == 3) && (iVar2 = param_1[4], iVar2 != 0)) {
          iVar4 = *param_1 - iVar2;
          iVar2 = (*xmlRealloc)(iVar2,iVar4 + iVar3);
          if (iVar2 != 0) {
            param_1[4] = iVar2;
            iVar2 = iVar2 + iVar4;
LAB_0004511e:
            *param_1 = iVar2;
            param_1[2] = iVar3;
            return iVar3 - param_1[1];
          }
        }
        else {
          iVar2 = (*xmlRealloc)(*param_1,iVar3);
          if (iVar2 != 0) goto LAB_0004511e;
        }
        FUN_00040268("growing buffer");
        goto LAB_00045114;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}
