// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091450、FUN_0008b5c8、xmlStrdup、xmlStrndup、xmlStrlen，使用字符串 "Neither character nor element content is allo…"，并访问全局量 LAB_00093cb8，根据条件分支处理。
// 名称：FUN_00093c14
// 地址：0x93c14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00093c14(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x6c);
  uVar4 = *(uint *)(iVar7 + 0x20);
  if ((uVar4 & 4) != 0) {
    FUN_00091450(param_1,0x738,0,0,
                 "Neither character nor element content is allowed because the element is \'nilled\'"
                 ,0,0,0,0);
    return *(undefined4 *)(param_1 + 0x34);
  }
  iVar6 = *(int *)(*(int *)(iVar7 + 0x1c) + 0x34);
  if (iVar6 == 1) {
    FUN_00091450(param_1,0x731,0,0,
                 "Character content is not allowed, because the content type is empty",0,0,0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    uVar2 = 0;
    if (iVar6 == 2) {
      if (param_2 != 3) {
LAB_00093cb8:
        FUN_00091450(param_1,0x733,0,0,
                     "Character content other than whitespace is not allowed because the content type is \'element-only\'"
                     ,0,0,0,0);
        return *(undefined4 *)(param_1 + 0x34);
      }
      if (param_3 != (char *)0x0) {
        if (param_4 < 0) {
          iVar7 = FUN_0008b5c8(param_3);
          if (iVar7 == 0) goto LAB_00093cb8;
        }
        else {
          cVar5 = *param_3;
          pcVar3 = param_3;
          if (cVar5 != '\0' && param_4 != 0) {
            do {
              if ((0x17 < (byte)(cVar5 - 9)) ||
                 (-1 < (int)((0x800013U >> (uint)(byte)(cVar5 - 9)) << 0x1f))) goto LAB_00093cb8;
              pcVar3 = pcVar3 + 1;
              cVar5 = *pcVar3;
            } while (cVar5 != '\0' && param_3 + (param_4 - (int)pcVar3) != (char *)0x0);
          }
        }
      }
    }
    else if (((param_3 != (char *)0x0) && (*param_3 != '\0')) &&
            ((iVar6 != 3 ||
             ((*(int *)(iVar7 + 0x2c) != 0 && (*(int *)(*(int *)(iVar7 + 0x2c) + 0x4c) != 0)))))) {
      iVar6 = *(int *)(iVar7 + 0x14);
      if (iVar6 == 0) {
        if (param_5 == 2) {
          *(char **)(iVar7 + 0x14) = param_3;
          *(uint *)(iVar7 + 0x20) = uVar4 | 2;
        }
        else if (param_5 == 3) {
          if (param_4 == -1) {
            uVar1 = xmlStrdup(param_3);
            *(undefined4 *)(iVar7 + 0x14) = uVar1;
          }
          else {
            uVar1 = xmlStrndup(param_3,param_4);
            *(undefined4 *)(iVar7 + 0x14) = uVar1;
          }
          *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) =
               *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) | 2;
        }
        else {
          *(char **)(iVar7 + 0x14) = param_3;
        }
      }
      else {
        if (param_4 < 0) {
          param_4 = xmlStrlen(param_3);
          iVar7 = *(int *)(param_1 + 0x6c);
          uVar4 = *(uint *)(iVar7 + 0x20);
          iVar6 = *(int *)(iVar7 + 0x14);
        }
        if ((uVar4 & 2) == 0) {
          uVar2 = xmlStrncatNew(iVar6,param_3,param_4);
          iVar6 = *(int *)(param_1 + 0x6c);
          uVar4 = *(uint *)(iVar6 + 0x20);
          *(undefined4 *)(iVar7 + 0x14) = uVar2;
          *(uint *)(iVar6 + 0x20) = uVar4 | 2;
          uVar2 = 0;
        }
        else {
          uVar1 = xmlStrncat();
          *(undefined4 *)(iVar7 + 0x14) = uVar1;
        }
      }
    }
  }
  return uVar2;
}
