// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0006277c、fwrite、FUN_000626ec、fputc、xmlDictOwns，使用字符串 "node is NULL "，并访问全局量 LAB_0002ef5c，按多分支选择处理路径。
// 名称：FUN_00063460
// 地址：0x63460
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00063460(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  FILE *pFVar5;
  int *piVar6;
  int iVar7;
  char local_13a4 [4996];

  if (param_2 == 0) {
    if (param_1[0x1f] != 0) {
      return;
    }
    FUN_0006277c();
    pFVar5 = (FILE *)*param_1;
    sVar2 = 0xd;
    pcVar1 = "node is NULL\n";
    goto LAB_0002ef5c;
  }
  iVar4 = *(int *)(param_2 + 4);
  param_1[0x1d] = param_2;
  switch(iVar4) {
  case 1:
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
      fwrite("ELEMENT ",1,8,(FILE *)*param_1);
      if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
        FUN_000626ec(param_1,param_1[0x1f]);
        fputc(0x3a,(FILE *)*param_1);
      }
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
      break;
    }
    if (*(int *)(param_2 + 0x20) == 0) goto LAB_00063772;
    param_1[0x1b] = param_1[0x1b] + 1;
    goto LAB_00063550;
  case 2:
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
    }
    sVar2 = 0x1c;
    pFVar5 = (FILE *)*param_1;
    pcVar1 = "Error, ATTRIBUTE found here\n";
    goto LAB_000634dc;
  case 3:
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
      if (*(char **)(param_2 + 8) == "textnoenc") {
        fwrite("TEXT no enc",1,0xb,(FILE *)*param_1);
      }
      else {
        fwrite(&DAT_000ce5cc,1,4,(FILE *)*param_1);
      }
      if ((int)(param_1[0x22] << 0x1f) < 0) {
        if (*(int *)(param_2 + 0x28) == param_2 + 0x2c) {
          fwrite(" compact\n",1,9,(FILE *)*param_1);
        }
        else {
          iVar4 = xmlDictOwns(param_1[0x1e]);
          if (iVar4 != 1) goto LAB_00063624;
          fwrite(" interned\n",1,10,(FILE *)*param_1);
        }
      }
      else {
LAB_00063624:
        fputc(10,(FILE *)*param_1);
      }
      break;
    }
LAB_000634f2:
    if (*(int *)(param_2 + 0x20) == 0) goto LAB_00063772;
    param_1[0x1b] = param_1[0x1b] + 1;
    goto LAB_00063500;
  case 4:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fwrite("CDATA_SECTION\n",1,0xe,(FILE *)*param_1);
    break;
  case 5:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fprintf((FILE *)*param_1,"ENTITY_REF(%s)\n",*(char **)(param_2 + 8));
    break;
  case 6:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fwrite("ENTITY\n",1,7,(FILE *)*param_1);
    break;
  case 7:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fprintf((FILE *)*param_1,"PI %s\n",*(char **)(param_2 + 8));
    break;
  case 8:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fwrite("COMMENT\n",1,8,(FILE *)*param_1);
    break;
  case 9:
  case 0xd:
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
    }
    sVar2 = 0x1b;
    pFVar5 = (FILE *)*param_1;
    pcVar1 = "Error, DOCUMENT found here\n";
LAB_000634dc:
    fwrite(pcVar1,1,sVar2,pFVar5);
LAB_000634e0:
    FUN_00062d40(param_1,param_2);
    return;
  case 10:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fwrite("DOCUMENT_TYPE\n",1,0xe,(FILE *)*param_1);
    break;
  case 0xb:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fwrite("DOCUMENT_FRAG\n",1,0xe,(FILE *)*param_1);
    break;
  case 0xc:
    if (param_1[0x1f] != 0) goto LAB_000634f2;
    FUN_0006277c();
    fwrite("NOTATION\n",1,9,(FILE *)*param_1);
    break;
  case 0xe:
    FUN_0006319c(param_1,param_2);
    return;
  case 0xf:
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
      if (param_2 == 0) {
        if (param_1[0x1f] == 0) {
          fwrite("Element declaration is NULL\n",1,0x1c,(FILE *)*param_1);
          return;
        }
        return;
      }
      iVar4 = *(int *)(param_2 + 4);
    }
    else {
      if (param_2 == 0) {
        return;
      }
      iVar4 = *(int *)(param_2 + 4);
    }
    if (iVar4 != 0xf) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x13a1,"Node is not an element declaration");
      return;
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x1397,"Element declaration has no name");
    }
    else {
      if (param_1[0x1f] != 0) goto LAB_0006306a;
      fwrite("ELEMDECL(",1,9,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 8));
      fputc(0x29,(FILE *)*param_1);
    }
    if (param_1[0x1f] == 0) {
      switch(*(undefined4 *)(param_2 + 0x24)) {
      case 0:
        fwrite(", UNDEFINED",1,0xb,(FILE *)*param_1);
        break;
      case 1:
        fwrite(", EMPTY",1,7,(FILE *)*param_1);
        break;
      case 2:
        fwrite(", ANY",1,5,(FILE *)*param_1);
        break;
      case 3:
      case 4:
        fwrite(", MIXED ",1,8,(FILE *)*param_1);
      }
      if ((*(int *)(param_2 + 4) != 1) && (*(int *)(param_2 + 0x28) != 0)) {
        local_13a4[0] = '\0';
        xmlSnprintfElementContent(local_13a4,5000,*(int *)(param_2 + 0x28),1);
        fputs(local_13a4,(FILE *)*param_1);
      }
      fputc(10,(FILE *)*param_1);
    }
LAB_0006306a:
    FUN_00062d40(param_1,param_2);
    return;
  case 0x10:
    if ((param_1[0x1f] == 0) && (FUN_0006277c(), *(int *)(param_2 + 4) != 0x10)) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x13a0,"Node is not an attribute declaration");
      return;
    }
    if (*(char **)(param_2 + 8) == (char *)0x0) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x1397,"Node attribute declaration has no name");
LAB_00063bc6:
      if (*(char **)(param_2 + 0x3c) == (char *)0x0) goto LAB_00063a0e;
      if (param_1[0x1f] != 0) goto LAB_000634e0;
      fprintf((FILE *)*param_1," for %s",*(char **)(param_2 + 0x3c));
    }
    else {
      if (param_1[0x1f] == 0) {
        fprintf((FILE *)*param_1,"ATTRDECL(%s)",*(char **)(param_2 + 8));
        goto LAB_00063bc6;
      }
      if (*(int *)(param_2 + 0x3c) != 0) goto LAB_000634e0;
LAB_00063a0e:
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x1398,
                   "Node attribute declaration has no element name");
    }
    if (param_1[0x1f] != 0) goto LAB_000634e0;
    switch(*(undefined4 *)(param_2 + 0x28)) {
    case 1:
      fwrite(" CDATA",1,6,(FILE *)*param_1);
      break;
    case 2:
      fwrite(&DAT_000c8050,1,3,(FILE *)*param_1);
      break;
    case 3:
      fwrite(" IDREF",1,6,(FILE *)*param_1);
      break;
    case 4:
      fwrite(" IDREFS",1,7,(FILE *)*param_1);
      break;
    case 5:
      fwrite(" ENTITY",1,7,(FILE *)*param_1);
      break;
    case 6:
      fwrite(" ENTITIES",1,9,(FILE *)*param_1);
      break;
    case 7:
      fwrite(" NMTOKEN",1,8,(FILE *)*param_1);
      break;
    case 8:
      fwrite(" NMTOKENS",1,9,(FILE *)*param_1);
      break;
    case 9:
      fwrite(" ENUMERATION",1,0xc,(FILE *)*param_1);
      break;
    case 10:
      fwrite(" NOTATION ",1,10,(FILE *)*param_1);
    }
    piVar6 = *(int **)(param_2 + 0x34);
    if (piVar6 != (int *)0x0) {
      iVar7 = 1;
      iVar4 = piVar6[1];
      while( true ) {
        fprintf((FILE *)*param_1," (%s",iVar4);
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) break;
        while( true ) {
          iVar7 = iVar7 + 1;
          iVar4 = piVar6[1];
          if (iVar7 == 1) break;
          fprintf((FILE *)*param_1,"|%s",iVar4);
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00063a8e;
          if (iVar7 == 5) {
            fwrite(&DAT_000ce950,1,4,(FILE *)*param_1);
            goto LAB_00063a96;
          }
        }
      }
LAB_00063a8e:
      fputc(0x29,(FILE *)*param_1);
    }
LAB_00063a96:
    iVar4 = *(int *)(param_2 + 0x2c);
    if (iVar4 == 3) {
      fwrite(" IMPLIED",1,8,(FILE *)*param_1);
    }
    else if (iVar4 == 4) {
      fwrite(" FIXED",1,6,(FILE *)*param_1);
    }
    else if (iVar4 == 2) {
      fwrite(" REQUIRED",1,9,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x30) != 0) {
      fputc(0x22,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 0x30));
      fputc(0x22,(FILE *)*param_1);
    }
    goto LAB_0006399c;
  case 0x11:
    if ((param_1[0x1f] == 0) && (FUN_0006277c(), *(int *)(param_2 + 4) != 0x11)) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x13a2,"Node is not an entity declaration");
      return;
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x1397,"Entity declaration has no name");
    }
    else {
      if (param_1[0x1f] != 0) goto LAB_000634e0;
      fwrite("ENTITYDECL(",1,0xb,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 8));
      fputc(0x29,(FILE *)*param_1);
    }
    if (param_1[0x1f] != 0) goto LAB_000634e0;
    switch(*(undefined4 *)(param_2 + 0x30)) {
    case 1:
      fwrite(", internal\n",1,0xb,(FILE *)*param_1);
      break;
    case 2:
      fwrite(", external parsed\n",1,0x12,(FILE *)*param_1);
      break;
    case 3:
      fwrite(", unparsed\n",1,0xb,(FILE *)*param_1);
      break;
    case 4:
      fwrite(", parameter\n",1,0xc,(FILE *)*param_1);
      break;
    case 5:
      fwrite(", external parameter\n",1,0x15,(FILE *)*param_1);
      break;
    case 6:
      fwrite(", predefined\n",1,0xd,(FILE *)*param_1);
    }
    pcVar1 = *(char **)(param_2 + 0x34);
    if (pcVar1 != (char *)0x0) {
      if (param_1[0x1f] == 0) {
        FUN_0006277c(param_1);
        pcVar1 = *(char **)(param_2 + 0x34);
      }
      fprintf((FILE *)*param_1," ExternalID=%s\n",pcVar1);
    }
    pcVar1 = *(char **)(param_2 + 0x38);
    if (pcVar1 != (char *)0x0) {
      if (param_1[0x1f] == 0) {
        FUN_0006277c(param_1);
        pcVar1 = *(char **)(param_2 + 0x38);
      }
      fprintf((FILE *)*param_1," SystemID=%s\n",pcVar1);
    }
    pcVar1 = *(char **)(param_2 + 0x40);
    if (pcVar1 != (char *)0x0) {
      if (param_1[0x1f] == 0) {
        FUN_0006277c(param_1);
        pcVar1 = *(char **)(param_2 + 0x40);
      }
      fprintf((FILE *)*param_1," URI=%s\n",pcVar1);
    }
    if (*(int *)(param_2 + 0x28) == 0) goto LAB_000634e0;
    if (param_1[0x1f] == 0) {
      FUN_0006277c(param_1);
    }
    fwrite(" content=",1,9,(FILE *)*param_1);
    FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 0x28));
LAB_0006399c:
    fputc(10,(FILE *)*param_1);
    goto LAB_000634e0;
  case 0x12:
    FUN_00062a44(param_1,param_2);
    return;
  case 0x13:
    if (param_1[0x1f] != 0) {
      return;
    }
    FUN_0006277c();
    pFVar5 = (FILE *)*param_1;
    sVar2 = 0xe;
    pcVar1 = "INCLUDE START\n";
    goto LAB_0002ef5c;
  case 0x14:
    if (param_1[0x1f] != 0) {
      return;
    }
    FUN_0006277c();
    pFVar5 = (FILE *)*param_1;
    sVar2 = 0xc;
    pcVar1 = "INCLUDE END\n";
LAB_0002ef5c:
    fwrite(pcVar1,1,sVar2,pFVar5);
    return;
  default:
    if (param_1[0x1f] == 0) {
      FUN_0006277c();
      iVar4 = *(int *)(param_2 + 4);
    }
    switchD_00062912::default(param_1,0x1393,"Unknown node type %d\n",iVar4);
    return;
  }
  if (*(int *)(param_2 + 0x20) == 0) {
    if (param_1[0x1f] == 0) {
      FUN_0006277c(param_1);
    }
LAB_00063772:
    fwrite("PBM: doc == NULL !!!\n",1,0x15,(FILE *)*param_1);
  }
  iVar4 = *(int *)(param_2 + 4);
  param_1[0x1b] = param_1[0x1b] + 1;
  if (iVar4 == 1) {
LAB_00063550:
    piVar6 = *(int **)(param_2 + 0x30);
    if (piVar6 != (int *)0x0) {
      do {
        FUN_00062a44(param_1,piVar6);
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      iVar4 = *(int *)(param_2 + 4);
      if (iVar4 != 1) goto LAB_00063500;
    }
    iVar4 = *(int *)(param_2 + 0x2c);
    if (iVar4 == 0) goto LAB_00063512;
    do {
      FUN_000633b0(param_1,iVar4);
      iVar4 = *(int *)(iVar4 + 0x18);
    } while (iVar4 != 0);
    if (*(int *)(param_2 + 4) == 5) goto LAB_00063784;
    if (*(int *)(param_2 + 4) == 1) goto LAB_00063512;
LAB_00063506:
    if ((*(int *)(param_2 + 0x28) == 0) || (param_1[0x1f] != 0)) goto LAB_00063512;
    FUN_0006277c(param_1);
    fwrite("content=",1,8,(FILE *)*param_1);
    uVar3 = *(undefined4 *)(param_2 + 0x28);
  }
  else {
LAB_00063500:
    if (iVar4 != 5) goto LAB_00063506;
LAB_00063784:
    iVar4 = xmlGetDocEntity(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 8));
    if (((iVar4 == 0) || (param_1[0x1f] != 0)) || (FUN_0006277c(param_1), param_1[0x1f] != 0))
    goto LAB_00063512;
    switch(*(int *)(iVar4 + 0x30)) {
    case 1:
      fwrite("INTERNAL_GENERAL_ENTITY ",1,0x18,(FILE *)*param_1);
      break;
    case 2:
      fwrite("EXTERNAL_GENERAL_PARSED_ENTITY ",1,0x1f,(FILE *)*param_1);
      break;
    case 3:
      fwrite("EXTERNAL_GENERAL_UNPARSED_ENTITY ",1,0x21,(FILE *)*param_1);
      break;
    case 4:
      fwrite("INTERNAL_PARAMETER_ENTITY ",1,0x1a,(FILE *)*param_1);
      break;
    case 5:
      fwrite("EXTERNAL_PARAMETER_ENTITY ",1,0x1a,(FILE *)*param_1);
      break;
    default:
      fprintf((FILE *)*param_1,"ENTITY_%d ! ",*(int *)(iVar4 + 0x30));
    }
    fprintf((FILE *)*param_1,"%s\n",*(char **)(iVar4 + 8));
    pcVar1 = *(char **)(iVar4 + 0x34);
    if (pcVar1 != (char *)0x0) {
      if (param_1[0x1f] == 0) {
        FUN_0006277c(param_1);
        pcVar1 = *(char **)(iVar4 + 0x34);
      }
      fprintf((FILE *)*param_1,"ExternalID=%s\n",pcVar1);
    }
    pcVar1 = *(char **)(iVar4 + 0x38);
    if (pcVar1 != (char *)0x0) {
      if (param_1[0x1f] == 0) {
        FUN_0006277c(param_1);
        pcVar1 = *(char **)(iVar4 + 0x38);
      }
      fprintf((FILE *)*param_1,"SystemID=%s\n",pcVar1);
    }
    pcVar1 = *(char **)(iVar4 + 0x40);
    if (pcVar1 != (char *)0x0) {
      if (param_1[0x1f] == 0) {
        FUN_0006277c(param_1);
        pcVar1 = *(char **)(iVar4 + 0x40);
      }
      fprintf((FILE *)*param_1,"URI=%s\n",pcVar1);
    }
    if (*(int *)(iVar4 + 0x28) == 0) goto LAB_00063512;
    if (param_1[0x1f] == 0) {
      FUN_0006277c(param_1);
    }
    fwrite("content=",1,8,(FILE *)*param_1);
    uVar3 = *(undefined4 *)(iVar4 + 0x28);
  }
  FUN_000626ec(param_1,param_1[0x1f],uVar3);
  fputc(10,(FILE *)*param_1);
LAB_00063512:
  param_1[0x1b] = param_1[0x1b] + -1;
  FUN_00062d40(param_1,param_2);
  return;
}
