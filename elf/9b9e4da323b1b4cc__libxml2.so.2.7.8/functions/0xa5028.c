// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCompiledEval、xmlXPathIsNaN、xmlXPathFreeObject、FUN_000a4d6c，操作全局量 LAB_000a5042、LAB_000a5082，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000a5028
// 地址：0xa5028
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_000a5028(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;

  puVar4 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  *puVar4 = param_3;
  puVar4[1] = param_4;
  iVar6 = param_2;
  puVar4 = (undefined4 *)xmlXPathCompiledEval(uVar2);
  if (puVar4 == (undefined4 *)0x0) goto LAB_000a5042;
  switch(*puVar4) {
  case 0:
  case 5:
  case 6:
  case 7:
  case 8:
    break;
  case 1:
  case 9:
    if ((uint *)puVar4[1] != (uint *)0x0) {
      uVar5 = *(uint *)puVar4[1];
LAB_000a5082:
      if (uVar5 != 0) goto switchD_000a506a_default;
    }
    break;
  case 2:
    bVar1 = puVar4[2] == 0;
    goto LAB_000a5090;
  case 3:
    iVar3 = xmlXPathIsNaN((int)*(undefined8 *)(puVar4 + 4));
    if ((iVar3 == 0) && (*(double *)(puVar4 + 4) != 0.0)) goto switchD_000a506a_default;
    break;
  case 4:
    if ((byte *)puVar4[6] != (byte *)0x0) {
      uVar5 = (uint)*(byte *)puVar4[6];
      goto LAB_000a5082;
    }
    break;
  default:
switchD_000a506a_default:
    bVar1 = false;
    goto LAB_000a5090;
  }
  bVar1 = true;
LAB_000a5090:
  xmlXPathFreeObject(puVar4);
  if (bVar1) {
LAB_000a5042:
    uVar5 = 1;
    if (*(int *)(param_2 + 4) != 1) {
      uVar5 = 1;
      goto LAB_000a504a;
    }
  }
  else {
    uVar5 = 0;
    if (*(int *)(param_2 + 4) != 2) goto LAB_000a504a;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_000a504a:
  FUN_000a4d6c(param_1,param_2,param_4,param_5,uVar5 ^ 1,iVar6);
  return uVar5 ^ 1;
}
