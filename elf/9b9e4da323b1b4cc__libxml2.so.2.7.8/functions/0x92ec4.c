// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、fputs、fprintf、FUN_000931dc，使用字符串 "<empty/> "，并访问全局量 LAB_00093108，按多分支选择处理路径。
// 名称：FUN_00092ec4
// 地址：0x92ec4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00092ec4(FILE *param_1,undefined4 *param_2)

{
  char *__s;
  undefined4 *puVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == (undefined4 *)0x0) {
switchD_00092eda_default:
    return;
  }
  switch(*param_2) {
  case 0:
    __s = "<empty/>\n";
    break;
  case 1:
    __s = "<notAllowed/>\n";
    break;
  case 2:
  case 6:
  case 0x14:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    uVar2 = 0x1e76;
    goto LAB_00093108;
  case 3:
    __s = "<text/>\n";
    break;
  case 4:
    fputs("<element>\n",param_1);
    if (param_2[2] != 0) {
      fputs("<name",param_1);
      if ((char *)param_2[3] != (char *)0x0) {
        fprintf(param_1," ns=\"%s\"",(char *)param_2[3]);
      }
      fprintf(param_1,">%s</name>\n",(char *)param_2[2]);
    }
    FUN_000931dc(param_1,param_2[9]);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</element>\n";
    break;
  case 5:
  case 7:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    uVar2 = 0x1e72;
LAB_00093108:
                    /* WARNING: Could not recover jumptable at 0x00093110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",uVar2);
    return;
  case 8:
    fputs("<list>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</list>\n";
    break;
  case 9:
    fputs("<attribute>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</attribute>\n";
    break;
  case 10:
    fputs("<define",param_1);
    if ((char *)param_2[2] != (char *)0x0) {
      fprintf(param_1," name=\"%s\"",(char *)param_2[2]);
    }
    fputs(">\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</define>\n";
    break;
  case 0xb:
    fputs("<ref",param_1);
    if ((char *)param_2[2] != (char *)0x0) {
      fprintf(param_1," name=\"%s\"",(char *)param_2[2]);
    }
    fputs(">\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</ref>\n";
    break;
  case 0xc:
    fputs("<externalRef>",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</externalRef>\n";
    break;
  case 0xd:
    fputs("<parentRef",param_1);
    if ((char *)param_2[2] != (char *)0x0) {
      fprintf(param_1," name=\"%s\"",(char *)param_2[2]);
    }
    fputs(">\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</parentRef>\n";
    break;
  case 0xe:
    fputs("<optional>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</optional>\n";
    break;
  case 0xf:
    fputs("<zeroOrMore>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</zeroOrMore>\n";
    break;
  case 0x10:
    fputs("<oneOrMore>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</oneOrMore>\n";
    break;
  case 0x11:
    fputs("<choice>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</choice>\n";
    break;
  case 0x12:
    fputs("<group>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</group>\n";
    break;
  case 0x13:
    fputs("<interleave>\n",param_1);
    FUN_000931dc(param_1,param_2[6]);
    __s = "</interleave>\n";
    break;
  case 0xffffffff:
    FUN_000931dc(param_1,param_2[6]);
    return;
  default:
    goto switchD_00092eda_default;
  }
  fputs(__s,param_1);
  return;
}
