// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fprintf、fputc、FUN_0008a730、FUN_0008c368，使用字符串 "Type: NULL "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0008c3c8
// 地址：0x8c3c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008c3c8(int *param_1,FILE *param_2)

{
  char *param2;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    fwrite("Type: NULL\n",1,0xb,param_2);
    return;
  }
  fwrite("Type: ",1,6,param_2);
  if ((char *)param_1[2] == (char *)0x0) {
    fwrite("(no name) ",1,10,param_2);
  }
  else {
    fprintf(param_2,"\'%s\' ",(char *)param_1[2]);
  }
  if ((char *)param_1[0x1c] != (char *)0x0) {
    fprintf(param_2,"ns \'%s\' ",(char *)param_1[0x1c]);
  }
  switch(*param_1) {
  case 1:
    fwrite("[basic] ",1,8,param_2);
    break;
  default:
    fprintf(param_2,"[unknown type %d] ",*param_1);
    break;
  case 4:
    fwrite("[simple] ",1,9,param_2);
    break;
  case 5:
    fwrite("[complex] ",1,10,param_2);
    break;
  case 6:
    fwrite("[sequence] ",1,0xb,param_2);
    break;
  case 7:
    fwrite("[choice] ",1,9,param_2);
    break;
  case 8:
    fwrite("[all] ",1,6,param_2);
    break;
  case 0xb:
    fwrite("[ur] ",1,5,param_2);
    break;
  case 0xc:
    fwrite("[restriction] ",1,0xe,param_2);
    break;
  case 0xd:
    fwrite("[extension] ",1,0xc,param_2);
  }
  fwrite("content: ",1,9,param_2);
  switch(param_1[0xd]) {
  case 0:
    fwrite("[unknown] ",1,10,param_2);
    break;
  case 1:
    fwrite("[empty] ",1,8,param_2);
    break;
  case 2:
    fwrite("[element] ",1,10,param_2);
    break;
  case 3:
    fwrite("[mixed] ",1,8,param_2);
    break;
  case 4:
    fwrite("[simple] ",1,9,param_2);
    break;
  case 6:
    fwrite("[basic] ",1,8,param_2);
    break;
  case 7:
    fwrite("[any] ",1,6,param_2);
  }
  fputc(10,param_2);
  if ((char *)param_1[0xe] != (char *)0x0) {
    fprintf(param_2,"  base type: \'%s\'",(char *)param_1[0xe]);
    if ((char *)param_1[0xf] == (char *)0x0) {
      fputc(10,param_2);
    }
    else {
      fprintf(param_2," ns \'%s\'\n",(char *)param_1[0xf]);
    }
  }
  piVar5 = (int *)param_1[0x1d];
  if (piVar5 != (int *)0x0) {
    iVar3 = 0;
    local_2c[0] = 0;
    if ((piVar5[1] != 0) && (fwrite("  attributes:\n",1,0xe,param_2), 0 < piVar5[1])) {
      do {
        piVar4 = *(int **)(*piVar5 + iVar3 * 4);
        if (*piVar4 == 0x7d1) {
          fwrite("  [prohibition] ",1,0x10,param_2);
          iVar2 = piVar4[2];
          iVar1 = piVar4[3];
        }
        else if (*piVar4 == 2000) {
          fwrite("  [reference] ",1,0xe,param_2);
          iVar2 = piVar4[3];
          iVar1 = piVar4[4];
        }
        else {
          fwrite("  [use] ",1,8,param_2);
          iVar2 = *(int *)(piVar4[3] + 8);
          iVar1 = *(int *)(piVar4[3] + 0x38);
        }
        iVar3 = iVar3 + 1;
        param2 = (char *)FUN_0008a730(local_2c,iVar1,iVar2);
        fprintf(param_2,"\'%s\'\n",param2);
        if (local_2c[0] != 0) {
          (*xmlFree)();
          local_2c[0] = 0;
        }
      } while (iVar3 < piVar5[1]);
    }
  }
  if (param_1[6] != 0) {
    FUN_0008c368(param_2);
  }
  if ((*param_1 == 5) && (param_1[7] != 0)) {
    FUN_0008a7a0(param_1[7],param_2,1);
    return;
  }
  return;
}
