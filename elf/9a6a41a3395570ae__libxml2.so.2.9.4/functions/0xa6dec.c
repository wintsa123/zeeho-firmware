// 功能：实现 xmlSchemaValidateLengthFacetWhtsp：检查条件或比较数据并返回判断结果；调用 xmlUTF8Strlen、__xmlGenericError、__xmlGenericErrorContext、FUN_000a1d70，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000a1ece，按多分支选择处理路径。
// 名称：xmlSchemaValidateLengthFacetWhtsp
// 地址：0xa6dec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateLengthFacetWhtsp
          (int *param_1,int param_2,uint param_3,int *param_4,uint *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  if (param_5 == (uint *)0x0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar5 = *param_1;
  *param_5 = 0;
  if (2 < iVar5 - 0x3f1U) {
    return 0xffffffff;
  }
  piVar3 = (int *)param_1[8];
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*piVar3 != 3 && *piVar3 != 0x21) {
    return 0xffffffff;
  }
  if ((*(byte *)(piVar3 + 6) & 0xfe) != 0) {
    return 0xffffffff;
  }
  if ((param_4 != (int *)0x0) && ((*param_4 == 0x2b || (*param_4 == 0x2c)))) {
    param_3 = param_4[3];
    goto LAB_000a1ece;
  }
  switch(param_2) {
  case 1:
  case 2:
    if (param_6 == 0) {
      if (param_2 == 1) {
LAB_000a1f5a:
        param_3 = xmlUTF8Strlen(param_3);
        iVar5 = *param_1;
        piVar3 = (int *)param_1[8];
        goto LAB_000a1ece;
      }
      if (param_3 == 0) {
        param_3 = 0xffffffff;
        goto LAB_000a1ece;
      }
    }
    else {
      if (param_3 == 0) goto LAB_000a1ece;
      if (param_6 != 3) goto LAB_000a1f5a;
    }
    break;
  default:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar2,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x145b);
    iVar5 = *param_1;
    piVar3 = (int *)param_1[8];
    param_3 = 0;
    goto LAB_000a1ece;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1d:
    if (param_3 == 0) goto LAB_000a1ece;
    break;
  case 0x15:
  case 0x1c:
    return 0;
  }
  param_3 = FUN_000a1d70(param_3);
LAB_000a1ece:
  *param_5 = param_3;
  if (iVar5 == 0x3f1) {
    uVar1 = 0x726;
    if (piVar3[2] == param_3) {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (iVar5 == 0x3f3) {
    uVar1 = 0x727;
    if ((uint)piVar3[2] <= param_3) {
      uVar1 = 0;
    }
    return uVar1;
  }
  if ((uint)piVar3[2] < param_3) {
    uVar1 = 0x728;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
