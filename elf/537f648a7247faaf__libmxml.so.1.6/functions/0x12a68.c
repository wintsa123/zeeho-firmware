// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、mxml_error、strtol、mxmlEntityGetValue，使用字符串 "Entity name too long under parent <%s>!"，并访问全局量 LAB_00012ab8，根据条件分支处理。
// 名称：FUN_00012a68
// 地址：0x12a68
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined1 * FUN_00012a68(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  ushort **ppuVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  char local_68 [68];

  pcVar4 = local_68;
  pcVar3 = local_68;
  while( true ) {
    iVar1 = (*param_4)(param_2,param_3);
    if (((iVar1 == -1) || (0x7e < iVar1)) ||
       ((ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[iVar1] << 0x1c) && (iVar1 != 0x23)))
       ) goto LAB_00012ab8;
    if (pcVar3 == local_68 + 0x3f) break;
    *pcVar3 = (char)iVar1;
    pcVar3 = pcVar3 + 1;
  }
  if (param_1 == 0) {
    puVar5 = &DAT_000157a4;
  }
  else {
    puVar5 = *(undefined **)(param_1 + 0x18);
  }
  mxml_error("Entity name too long under parent <%s>!",puVar5);
  pcVar3 = local_68 + 0x3f;
LAB_00012ab8:
  *pcVar3 = '\0';
  if (iVar1 != 0x3b) {
    if (param_1 == 0) {
      puVar5 = &DAT_000157a4;
    }
    else {
      puVar5 = *(undefined **)(param_1 + 0x18);
    }
    pcVar3 = "Character entity \"%s\" not terminated under parent <%s>!";
    goto LAB_00012ace;
  }
  if (local_68[0] == '#') {
    if (local_68[1] == 'x') {
      pcVar3 = local_68 + 2;
      iVar1 = 0x10;
    }
    else {
      pcVar3 = local_68 + 1;
      iVar1 = 10;
    }
    pcVar4 = (char *)strtol(pcVar3,(char **)0x0,iVar1);
LAB_00012b06:
    if (0x1f < (int)pcVar4) {
      return pcVar4;
    }
    if (pcVar4 == (undefined1 *)0xa) {
      return (undefined1 *)0xa;
    }
    if (pcVar4 == (undefined1 *)0xd) {
      return (undefined1 *)0xd;
    }
    if (pcVar4 == (undefined1 *)0x9) {
      return (undefined1 *)0x9;
    }
  }
  else {
    pcVar4 = (char *)mxmlEntityGetValue(local_68);
    if (-1 < (int)pcVar4) goto LAB_00012b06;
    if (param_1 == 0) {
      puVar5 = &DAT_000157a4;
    }
    else {
      puVar5 = *(undefined **)(param_1 + 0x18);
    }
    mxml_error("Entity name \"%s;\" not supported under parent <%s>!",local_68,puVar5);
  }
  if (param_1 == 0) {
    puVar5 = &DAT_000157a4;
  }
  else {
    puVar5 = *(undefined **)(param_1 + 0x18);
  }
  pcVar3 = "Bad control character 0x%02x under parent <%s> not allowed by XML standard!";
LAB_00012ace:
  mxml_error(pcVar3,pcVar4,puVar5);
  return (undefined1 *)0xffffffff;
}
