// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、FUN_0004bec4，使用字符串 "#PCDATA"，并访问全局量 DAT_000b1476，按多分支选择处理路径。
// 名称：FUN_0004c328
// 地址：0x4c328
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004c328(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,"(");
  }
  switch(*param_2) {
  case 1:
    xmlBufferWriteChar(param_1,"#PCDATA");
    break;
  case 2:
    if (param_2[6] != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,&DAT_000b1476);
    }
    xmlBufferWriteCHAR(param_1,param_2[2]);
    break;
  case 3:
    FUN_0004c328(param_1,(int *)param_2[3],*(int *)param_2[3] - 3U < 2);
    xmlBufferWriteChar(param_1,&DAT_000a9f7d);
    piVar2 = (int *)param_2[4];
    if (*piVar2 == 4) goto LAB_0004c3ce;
    bVar5 = *piVar2 == 3;
LAB_0004c3c6:
    if ((bVar5) && (piVar2[1] != 1)) goto LAB_0004c3ce;
    uVar3 = 0;
    goto LAB_0004c3d0;
  case 4:
    FUN_0004c328(param_1,(int *)param_2[3],*(int *)param_2[3] - 3U < 2);
    xmlBufferWriteChar(param_1,&DAT_000a9f81);
    piVar2 = (int *)param_2[4];
    if (*piVar2 != 3) {
      bVar5 = *piVar2 == 4;
      goto LAB_0004c3c6;
    }
LAB_0004c3ce:
    uVar3 = 1;
LAB_0004c3d0:
    FUN_0004c328(param_1,piVar2,uVar3);
    break;
  default:
    FUN_0004bec4(0,1,"Internal: ELEMENT content corrupted invalid type\n");
  }
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,")");
  }
  iVar4 = param_2[1];
  if (iVar4 == 3) {
    puVar1 = &DAT_000b10d3;
  }
  else if (iVar4 == 4) {
    puVar1 = &DAT_000b10b0;
  }
  else {
    if (iVar4 != 2) {
      return;
    }
    puVar1 = &DAT_000bef4e;
  }
  xmlBufferWriteChar(param_1,puVar1);
  return;
}
