// 功能：实现 xmlXPathErr：处理相关业务逻辑；调用 xmlResetError、xmlStrdup、__xmlRaiseError，使用字符串 "%s"，并访问全局量 DAT_000d5d98，根据条件分支处理。
// 名称：xmlXPathErr
// 地址：0x5a4b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathErr(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;

  if (0x16 < param_2) {
    param_2 = 0x17;
  }
  if (param_1 == (int *)0x0) {
    uVar5 = *(undefined4 *)(&DAT_000d5d98 + param_2 * 4);
    uVar1 = 0;
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    param_1[2] = param_2;
    if (param_1[3] == 0) {
      iVar2 = param_1[1];
      uVar5 = *(undefined4 *)(&DAT_000d5d98 + param_2 * 4);
      iVar3 = *param_1 - iVar2;
      uVar1 = 0;
    }
    else {
      xmlResetError(param_1[3] + 0x88);
      iVar6 = param_1[3];
      iVar2 = param_1[1];
      *(undefined4 *)(iVar6 + 0x88) = 0xc;
      *(uint *)(iVar6 + 0x8c) = param_2 + 0x4b0;
      *(undefined4 *)(iVar6 + 0x94) = 2;
      uVar1 = xmlStrdup(iVar2);
      iVar4 = param_1[3];
      iVar3 = *param_1;
      UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x84);
      *(undefined4 *)(iVar6 + 0xa0) = uVar1;
      uVar1 = *(undefined4 *)(iVar4 + 0xbc);
      iVar2 = param_1[1];
      *(undefined4 *)(iVar4 + 0xb8) = uVar1;
      iVar3 = iVar3 - iVar2;
      *(int *)(iVar4 + 0xac) = iVar3;
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0005a58a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar4 + 0x80),iVar4 + 0x88);
        return;
      }
      uVar5 = *(undefined4 *)(&DAT_000d5d98 + param_2 * 4);
    }
  }
  __xmlRaiseError(0,0,0,0,uVar1,0xc,param_2 + 0x4b0,2,0,0,iVar2,0,0,iVar3,0,"%s",uVar5);
  return;
}
