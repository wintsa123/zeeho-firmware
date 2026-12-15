// 功能：实现 xmlShell：处理相关业务逻辑；调用 memset、xmlStrdup、xmlXPathNewContext、snprintf、xmlXPathFreeContext，使用字符串 "%s >"，并访问全局量 LAB_00064dee，按多分支选择处理路径。
// 名称：xmlShell
// 地址：0x64a54
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlShell(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  byte *__ptr;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  size_t sVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  byte bVar12;
  char *pcVar13;
  FILE *pFVar14;
  byte *pbVar15;
  byte *pbVar16;
  code *pcVar17;
  int *piVar18;
  char *param3;
  char *pcVar19;
  byte *pbVar20;
  byte bStack_605;
  undefined4 local_604;
  uint local_600;
  short local_5fc;
  char acStack_5a1 [401];
  undefined4 local_410;
  undefined1 local_40c;
  undefined1 auStack_40b [494];
  undefined1 local_21d;
  uint local_21c [126];

  local_410 = 0x203e202f;
  local_40c = 0;
  memset(auStack_40b,0,0x1ef);
  if (param_1 != 0 && (param_3 != 0 && param_2 != 0)) {
    if (param_4 == 0) {
      param_4 = stdout;
    }
    piVar1 = (int *)(*xmlMalloc)(0x1c);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = param_1;
      piVar1[4] = 0;
      piVar1[5] = param_4;
      piVar1[6] = param_3;
      iVar2 = xmlStrdup(param_2);
      piVar1[2] = piVar1[1];
      *piVar1 = iVar2;
      iVar2 = xmlXPathNewContext(piVar1[1]);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        do {
          iVar2 = piVar1[2];
          if (iVar2 == piVar1[1]) goto LAB_00064dee;
LAB_00064b50:
          if ((iVar2 == 0) || (pcVar13 = *(char **)(iVar2 + 8), pcVar13 == (char *)0x0)) {
            local_410 = 0x203e203f;
            local_40c = 0;
          }
          else if ((*(int *)(iVar2 + 0x24) == 0) ||
                  (pcVar10 = *(char **)(*(int *)(iVar2 + 0x24) + 0xc), pcVar10 == (char *)0x0)) {
            snprintf((char *)&local_410,500,"%s > ",pcVar13);
          }
          else {
            snprintf((char *)&local_410,500,"%s:%s > ",pcVar10,pcVar13);
          }
          while( true ) {
            local_21d = 0;
            __ptr = (byte *)(*(code *)piVar1[6])(&local_410);
            if (__ptr == (byte *)0x0) goto LAB_00064e2c;
            bVar12 = *__ptr;
            pbVar15 = __ptr;
            if (bVar12 == 0x20 || bVar12 == 9) {
              do {
                pbVar15 = pbVar15 + 1;
                bVar12 = *pbVar15;
              } while (bVar12 == 9 || bVar12 == 0x20);
            }
            if ((byte)(bVar12 - 9) < 0x18) {
              uVar11 = 0x800013U >> (uint)(byte)(bVar12 - 9) & 1;
            }
            else {
              uVar11 = 0;
            }
            if (bVar12 == 0) {
              uVar11 = 1;
            }
            if (uVar11 == 0) break;
            local_604 = local_604 & 0xffffff00;
            iVar2 = piVar1[2];
            if (iVar2 != piVar1[1]) goto LAB_00064b50;
LAB_00064dee:
            snprintf((char *)&local_410,500,"%s > ","/");
          }
          pbVar16 = &bStack_605;
          do {
            pbVar15 = pbVar15 + 1;
            pbVar20 = pbVar16 + 2;
            pbVar16 = pbVar16 + 1;
            *pbVar16 = bVar12;
            uVar11 = 0;
            bVar12 = *pbVar15;
            if ((byte)(bVar12 - 9) < 0x18) {
              uVar11 = 0x800013U >> (uint)(byte)(bVar12 - 9) & 1;
            }
            if (bVar12 == 0) {
              uVar11 = 1;
            }
          } while (uVar11 == 0);
          *pbVar20 = 0;
          uVar11 = (uint)*pbVar15;
          if (uVar11 == 0x20 || uVar11 == 9) {
            do {
              pbVar15 = pbVar15 + 1;
              uVar11 = (uint)*pbVar15;
            } while (uVar11 == 9 || uVar11 == 0x20);
          }
          if ((0xd < uVar11) || (pbVar16 = (byte *)0x0, (~(0x2401U >> uVar11) & 1) != 0)) {
            pcVar13 = acStack_5a1;
            iVar2 = 1 - (int)pbVar15;
            do {
              do {
                pbVar16 = pbVar15 + iVar2;
                pcVar13 = pcVar13 + 1;
                *pcVar13 = (char)uVar11;
                pbVar15 = pbVar15 + 1;
                uVar11 = (uint)*pbVar15;
              } while (0xd < uVar11);
            } while (-1 < (int)((0x2401U >> uVar11) << 0x1f));
          }
          pcVar13 = acStack_5a1 + 1;
          pcVar13[(int)pbVar16] = '\0';
          if ((local_604 == 0x74697865) && ((char)local_600 == '\0')) {
LAB_00064e2c:
            xmlXPathFreeContext(piVar1[3]);
            iVar2 = piVar1[4];
joined_r0x00064e6e:
            if (iVar2 != 0) {
              xmlFreeDoc(piVar1[1]);
            }
            if (*piVar1 != 0) {
              (*xmlFree)();
            }
            (*xmlFree)(piVar1);
            if (__ptr == (byte *)0x0) {
              return;
            }
            free(__ptr);
            return;
          }
          if ((local_604 == 0x74697571) && ((local_600 & 0xff) == 0)) {
            xmlXPathFreeContext(piVar1[3]);
            iVar2 = piVar1[4];
            goto joined_r0x00064e6e;
          }
          if (local_604 == 0x657962) goto LAB_00064e2c;
          if ((local_604 == 0x706c6568) && ((char)local_600 == '\0')) {
            fwrite("\tbase         display XML base of the node\n",1,0x2b,(FILE *)piVar1[5]);
            fwrite("\tsetbase URI  change the XML base of the node\n",1,0x2e,(FILE *)piVar1[5]);
            fwrite("\tbye          leave shell\n",1,0x1a,(FILE *)piVar1[5]);
            fwrite("\tcat [node]   display node or current node\n",1,0x2b,(FILE *)piVar1[5]);
            fwrite("\tcd [path]    change directory to path or to root\n",1,0x32,(FILE *)piVar1[5]);
            fwrite("\tdir [path]   dumps informations about the node (namespace, attributes, content)\n"
                   ,1,0x51,(FILE *)piVar1[5]);
            fwrite("\tdu [path]    show the structure of the subtree under path or the current node\n"
                   ,1,0x4f,(FILE *)piVar1[5]);
            fwrite("\texit         leave shell\n",1,0x1a,(FILE *)piVar1[5]);
            fwrite("\thelp         display this help\n",1,0x20,(FILE *)piVar1[5]);
            fwrite("\tfree         display memory usage\n",1,0x23,(FILE *)piVar1[5]);
            fwrite("\tload [name]  load a new document with name\n",1,0x2c,(FILE *)piVar1[5]);
            fwrite("\tls [path]    list contents of path or the current directory\n",1,0x3d,
                   (FILE *)piVar1[5]);
            fwrite("\tset xml_fragment replace the current node content with the fragment parsed in context\n"
                   ,1,0x57,(FILE *)piVar1[5]);
            fwrite("\txpath expr   evaluate the XPath expression in that context and print the result\n"
                   ,1,0x51,(FILE *)piVar1[5]);
            fwrite("\tsetns nsreg  register a namespace to a prefix in the XPath evaluation context\n"
                   ,1,0x4f,(FILE *)piVar1[5]);
            fwrite("\t             format for nsreg is: prefix=[nsuri] (i.e. prefix= unsets a prefix)\n"
                   ,1,0x51,(FILE *)piVar1[5]);
            fwrite("\tsetrootns    register all namespace found on the root element\n",1,0x3f,
                   (FILE *)piVar1[5]);
            fwrite("\t             the default namespace if any uses \'defaultns\' prefix\n",1,0x43,
                   (FILE *)piVar1[5]);
            fwrite("\tpwd          display current working directory\n",1,0x30,(FILE *)piVar1[5]);
            fwrite("\twhereis      display absolute path of [path] or current working directory\n",1
                   ,0x4b,(FILE *)piVar1[5]);
            fwrite("\tquit         leave shell\n",1,0x1a,(FILE *)piVar1[5]);
            fwrite("\tsave [name]  save this document to name or the original name\n",1,0x3e,
                   (FILE *)piVar1[5]);
            fwrite("\twrite [name] write the current node to the filename\n",1,0x35,
                   (FILE *)piVar1[5]);
            fwrite("\tvalidate     check the document for errors\n",1,0x2c,(FILE *)piVar1[5]);
            fwrite("\trelaxng rng  validate the document agaisnt the Relax-NG schemas\n",1,0x41,
                   (FILE *)piVar1[5]);
            fwrite("\tgrep string  search for a string in the subtree\n",1,0x31,(FILE *)piVar1[5]);
          }
          else if ((local_604 == 0x696c6176) &&
                  ((local_600 == 0x65746164 && ((char)local_5fc == '\0')))) {
            xmlShellValidate(piVar1,pcVar13,0);
          }
          else if ((local_604 == 0x64616f6c) && ((local_600 & 0xff) == 0)) {
            xmlShellLoad(piVar1,pcVar13,0);
          }
          else if ((local_604 == 0x616c6572) && (local_600 == 0x676e78)) {
            uVar9 = xmlRelaxNGNewParserCtxt(pcVar13);
            xmlRelaxNGSetParserErrors(uVar9,fprintf,fprintf,stderr);
            iVar2 = xmlRelaxNGParse(uVar9);
            xmlRelaxNGFreeParserCtxt(uVar9);
            if (iVar2 == 0) {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar17 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar17)(*puVar4,"Relax-NG schema %s failed to compile\n",pcVar13);
            }
            else {
              uVar9 = xmlRelaxNGNewValidCtxt(iVar2);
              xmlRelaxNGSetValidErrors(uVar9,fprintf,fprintf,stderr);
              iVar3 = xmlRelaxNGValidateDoc(uVar9,piVar1[1]);
              pcVar13 = (char *)*piVar1;
              if (iVar3 == 0) {
                fprintf(stderr,"%s validates\n",pcVar13);
              }
              else if (iVar3 < 1) {
                fprintf(stderr,"%s validation generated an internal error\n",pcVar13);
              }
              else {
                fprintf(stderr,"%s fails to validate\n",pcVar13);
              }
              xmlRelaxNGFreeValidCtxt(uVar9);
              xmlRelaxNGFree(iVar2);
            }
          }
          else if ((local_604 == 0x65766173) && ((local_600 & 0xff) == 0)) {
            xmlShellSave(piVar1,pcVar13,0);
          }
          else if ((local_604 == 0x74697277) && ((short)local_600 == 0x65)) {
            if (acStack_5a1[1] == '\0') {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar17 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar17)(*puVar4,"Write command requires a filename argument\n");
            }
            else {
              xmlShellWrite(piVar1,pcVar13,piVar1[2],0);
            }
          }
          else if ((local_604 == 0x70657267) && ((local_600 & 0xff) == 0)) {
            iVar2 = piVar1[2];
            if (iVar2 != 0) {
              iVar3 = xmlStrchr(pcVar13,0x3f);
              if (((iVar3 == 0) && (iVar3 = xmlStrchr(pcVar13,0x2a), iVar3 == 0)) &&
                 (iVar3 = xmlStrchr(pcVar13,0x2e), iVar3 == 0)) {
                xmlStrchr(pcVar13,0x5b);
              }
LAB_00065182:
              do {
                iVar3 = iVar2;
                uVar11 = *(uint *)(iVar3 + 4);
                if (uVar11 == 8) {
                  iVar2 = xmlStrstr(*(undefined4 *)(iVar3 + 0x28),pcVar13);
                  if (iVar2 == 0) goto LAB_00065244;
                  pFVar14 = (FILE *)piVar1[5];
                  pcVar10 = (char *)xmlGetNodePath(iVar3);
                  fprintf(pFVar14,"%s : ",pcVar10);
                  xmlShellList(piVar1,0,iVar3);
                  uVar11 = *(uint *)(iVar3 + 4);
                }
                else if (uVar11 == 3) {
                  iVar2 = xmlStrstr(*(undefined4 *)(iVar3 + 0x28),pcVar13);
                  if (iVar2 != 0) {
                    pFVar14 = (FILE *)piVar1[5];
                    pcVar10 = (char *)xmlGetNodePath(*(undefined4 *)(iVar3 + 0x14));
                    fprintf(pFVar14,"%s : ",pcVar10);
                    xmlShellList(piVar1,0,*(undefined4 *)(iVar3 + 0x14));
                  }
LAB_00065244:
                  uVar11 = *(uint *)(iVar3 + 4);
                }
                if ((uVar11 & 0xfffffffb) != 9) {
                  if (*(int *)(iVar3 + 0xc) == 0 || uVar11 == 5) {
                    if (*(int *)(iVar3 + 0x18) == 0) {
                      iVar2 = *(int *)(iVar3 + 0x14);
                      while( true ) {
                        if (iVar2 != 0) {
                          iVar3 = iVar2;
                        }
                        iVar2 = *(int *)(iVar3 + 0x18);
                        if (*(int *)(iVar3 + 0x18) != 0) break;
                        iVar2 = *(int *)(iVar3 + 0x14);
                        if (iVar2 == 0) goto LAB_00065022;
                      }
                    }
                    else {
                      iVar2 = *(int *)(iVar3 + 0x18);
                    }
                  }
                  else {
                    iVar2 = *(int *)(iVar3 + 0xc);
                  }
                  goto LAB_00065182;
                }
                iVar2 = *(int *)(iVar3 + 0xc);
              } while (*(int *)(iVar3 + 0xc) != 0);
            }
          }
          else if ((local_604 == 0x65657266) && ((local_600 & 0xff) == 0)) {
            uVar11 = 0;
            if (acStack_5a1[1] != '\0') {
              local_21c[0] = local_600 & 0xff;
              __isoc99_sscanf(pcVar13,&DAT_000c7d78,local_21c);
              uVar11 = local_21c[0];
            }
            xmlMemShow(piVar1[5],uVar11);
          }
          else if (local_604 == 0x647770) {
            iVar2 = xmlShellPwd(piVar1,local_21c,piVar1[2],0);
            if (iVar2 == 0) {
              fprintf((FILE *)piVar1[5],"%s\n",(char *)local_21c);
            }
          }
          else if (((short)local_604 == 0x7564) && ((local_604 >> 0x10 & 0xff) == 0)) {
            if (acStack_5a1[1] != '\0') {
              *(int *)(piVar1[3] + 4) = piVar1[2];
              puVar4 = (undefined4 *)xmlXPathEval(pcVar13);
              if (puVar4 == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar4;
                puVar4 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar4,"%s: no such node\n",pcVar13);
                goto LAB_0006535c;
              }
              switch(*puVar4) {
              case 0:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s: no such node\n",pcVar13);
                break;
              case 1:
                piVar18 = (int *)puVar4[1];
                if ((piVar18 != (int *)0x0) && (iVar2 = 0, 0 < *piVar18)) {
                  do {
                    iVar3 = iVar2 * 4;
                    iVar2 = iVar2 + 1;
                    if (*(int *)(piVar18[2] + iVar3) != 0) {
                      FUN_00063268(piVar1);
                      piVar18 = (int *)puVar4[1];
                    }
                  } while (iVar2 < *piVar18);
                }
                break;
              case 2:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is a Boolean\n",pcVar13);
                break;
              case 3:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is a number\n",pcVar13);
                break;
              case 4:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is a string\n",pcVar13);
                break;
              case 5:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is a point\n",pcVar13);
                break;
              case 6:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                break;
              case 7:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                break;
              case 8:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is user-defined\n",pcVar13);
                break;
              case 9:
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar7,"%s is an XSLT value tree\n",pcVar13);
              }
switchD_0006544e_default:
              xmlXPathFreeObject(puVar4);
              goto LAB_0006535c;
            }
            if (piVar1[2] != 0) {
              FUN_00063268(piVar1);
            }
          }
          else if ((local_604 == 0x65736162) && ((local_600 & 0xff) == 0)) {
            xmlShellBase(piVar1,0,piVar1[2]);
          }
          else if (local_604 == 0x746573) {
            iVar2 = piVar1[2];
            if (iVar2 == 0) {
              fwrite("NULL\n",1,5,(FILE *)piVar1[5]);
            }
            else {
              sVar8 = strlen(pcVar13);
              iVar3 = xmlParseInNodeContext(iVar2,pcVar13,sVar8,0,local_21c);
              if (iVar3 == 0) {
                if (*(int *)(iVar2 + 0xc) != 0) {
                  xmlFreeNodeList();
                  *(undefined4 *)(iVar2 + 0xc) = 0;
                  *(undefined4 *)(iVar2 + 0x10) = 0;
                }
                xmlAddChildList(iVar2,local_21c[0]);
              }
              else {
                fwrite("failed to parse content\n",1,0x18,(FILE *)piVar1[5]);
              }
            }
          }
          else if ((local_604 == 0x6e746573) && ((short)local_600 == 0x73)) {
            if (acStack_5a1[1] == '\0') {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar17 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar17)(*puVar4,"setns: prefix=[nsuri] required\n");
            }
            else {
              pcVar10 = (char *)xmlStrdup(pcVar13);
              pcVar13 = pcVar10;
              while ((pcVar13 != (char *)0x0 && (*pcVar13 != '\0'))) {
                puVar5 = (undefined1 *)xmlStrchr(pcVar13,0x3d);
                if (puVar5 == (undefined1 *)0x0) {
                  fwrite("setns: prefix=[nsuri] required\n",1,0x1f,(FILE *)piVar1[5]);
                  (*xmlFree)(pcVar10);
                  goto LAB_00065022;
                }
                param3 = puVar5 + 1;
                *puVar5 = 0;
                pcVar6 = (char *)xmlStrchr(param3,0x20);
                pcVar19 = pcVar6;
                if (pcVar6 != (char *)0x0) {
                  pcVar19 = pcVar6 + 1;
                  *pcVar6 = '\0';
                }
                iVar2 = xmlXPathRegisterNs(piVar1[3],pcVar13,param3);
                if (iVar2 != 0) {
                  fprintf((FILE *)piVar1[5],
                          "Error: unable to register NS with prefix=\"%s\" and href=\"%s\"\n",
                          pcVar13,param3);
                  (*xmlFree)(pcVar10);
                  goto LAB_00065022;
                }
                pcVar13 = pcVar19;
              }
              (*xmlFree)(pcVar10);
            }
          }
          else if ((local_604 == 0x72746573) && ((local_600 == 0x6e746f6f && (local_5fc == 0x73))))
          {
            iVar2 = xmlDocGetRootElement(piVar1[1]);
            if ((((iVar2 != 0) && (*(int *)(iVar2 + 4) == 1)) &&
                (piVar18 = *(int **)(iVar2 + 0x30), piVar18 != (int *)0x0)) &&
               (iVar2 = piVar1[3], iVar2 != 0)) {
              while( true ) {
                if (piVar18[3] == 0) {
                  xmlXPathRegisterNs(iVar2,"defaultns",piVar18[2]);
                }
                else {
                  xmlXPathRegisterNs(iVar2,piVar18[3],piVar18[2]);
                }
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) break;
                iVar2 = piVar1[3];
              }
            }
          }
          else if ((local_604 == 0x74617078) && ((short)local_600 == 0x68)) {
            if (acStack_5a1[1] == '\0') {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar17 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar17)(*puVar4,"xpath: expression required\n");
            }
            else {
              *(int *)(piVar1[3] + 4) = piVar1[2];
              uVar9 = xmlXPathEval(pcVar13);
              xmlXPathDebugDumpObject(piVar1[5],uVar9,0);
              xmlXPathFreeObject(uVar9);
            }
          }
          else if ((local_604 == 0x62746573) && (local_600 == 0x657361)) {
            xmlNodeSetBase(piVar1[2],pcVar13);
          }
          else {
            iVar2 = strcmp((char *)&local_604,"ls");
            if (iVar2 == 0) {
              iVar2 = strcmp((char *)&local_604,"dir");
              if (acStack_5a1[1] == '\0') {
                if (iVar2 == 0) goto LAB_00064dbe;
                xmlShellList(piVar1,0,piVar1[2]);
              }
              else {
LAB_00065434:
                *(int *)(piVar1[3] + 4) = piVar1[2];
                puVar4 = (undefined4 *)xmlXPathEval(pcVar13);
                if (puVar4 != (undefined4 *)0x0) {
                  switch(*puVar4) {
                  case 0:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s: no such node\n",pcVar13);
                    break;
                  case 1:
                    piVar18 = (int *)puVar4[1];
                    if (piVar18 != (int *)0x0) {
                      for (iVar3 = 0; iVar3 < *piVar18; iVar3 = iVar3 + 1) {
                        if (iVar2 == 0) {
                          xmlShellDir(piVar1,0,*(undefined4 *)(piVar18[2] + iVar3 * 4),0);
                        }
                        else {
                          xmlShellList(piVar1,0,*(undefined4 *)(piVar18[2] + iVar3 * 4));
                        }
                        piVar18 = (int *)puVar4[1];
                      }
                    }
                    break;
                  case 2:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is a Boolean\n",pcVar13);
                    break;
                  case 3:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is a number\n",pcVar13);
                    break;
                  case 4:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is a string\n",pcVar13);
                    break;
                  case 5:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is a point\n",pcVar13);
                    break;
                  case 6:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                    break;
                  case 7:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                    break;
                  case 8:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is user-defined\n",pcVar13);
                    break;
                  case 9:
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar7,"%s is an XSLT value tree\n",pcVar13);
                  }
                  goto switchD_0006544e_default;
                }
                puVar4 = (undefined4 *)__xmlGenericError();
                pcVar17 = (code *)*puVar4;
                puVar4 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar17)(*puVar4,"%s: no such node\n",pcVar13);
LAB_0006535c:
                *(undefined4 *)(piVar1[3] + 4) = 0;
              }
            }
            else {
              iVar2 = strcmp((char *)&local_604,"dir");
              if (iVar2 == 0) {
                iVar2 = 0;
                if (acStack_5a1[1] != '\0') goto LAB_00065434;
LAB_00064dbe:
                xmlShellDir(piVar1,0,piVar1[2]);
              }
              else {
                iVar2 = strcmp((char *)&local_604,"whereis");
                if (iVar2 == 0) {
                  if (acStack_5a1[1] != '\0') {
                    *(int *)(piVar1[3] + 4) = piVar1[2];
                    puVar4 = (undefined4 *)xmlXPathEval(pcVar13);
                    if (puVar4 != (undefined4 *)0x0) {
                      switch(*puVar4) {
                      case 0:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s: no such node\n",pcVar13);
                        break;
                      case 1:
                        piVar18 = (int *)puVar4[1];
                        if (piVar18 != (int *)0x0) {
                          iVar2 = 0;
                          while (iVar2 < *piVar18) {
                            iVar3 = iVar2 * 4;
                            iVar2 = iVar2 + 1;
                            iVar3 = xmlShellPwd(piVar1,local_21c,*(undefined4 *)(piVar18[2] + iVar3)
                                                ,0);
                            if (iVar3 == 0) {
                              fprintf((FILE *)piVar1[5],"%s\n",(char *)local_21c);
                            }
                            piVar18 = (int *)puVar4[1];
                          }
                        }
                        break;
                      case 2:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is a Boolean\n",pcVar13);
                        break;
                      case 3:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is a number\n",pcVar13);
                        break;
                      case 4:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is a string\n",pcVar13);
                        break;
                      case 5:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is a point\n",pcVar13);
                        break;
                      case 6:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                        break;
                      case 7:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                        break;
                      case 8:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is user-defined\n",pcVar13);
                        break;
                      case 9:
                        puVar7 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar7;
                        puVar7 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar7,"%s is an XSLT value tree\n",pcVar13);
                      }
                      goto switchD_0006544e_default;
                    }
                    puVar4 = (undefined4 *)__xmlGenericError();
                    pcVar17 = (code *)*puVar4;
                    puVar4 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar17)(*puVar4,"%s: no such node\n",pcVar13);
                    goto LAB_0006535c;
                  }
                  iVar2 = xmlShellPwd(piVar1,local_21c,piVar1[2]);
                  if (iVar2 == 0) {
                    fprintf((FILE *)piVar1[5],"%s\n",(char *)local_21c);
                  }
                }
                else {
                  iVar2 = strcmp((char *)&local_604,"cd");
                  if (iVar2 == 0) {
                    if (acStack_5a1[1] != '\0') {
                      *(int *)(piVar1[3] + 4) = piVar1[2];
                      sVar8 = strlen(pcVar13);
                      if ((1 < sVar8) && (pcVar13[sVar8 - 1] == '/')) {
                        pcVar13[sVar8 - 1] = '\0';
                      }
                      puVar4 = (undefined4 *)xmlXPathEval(pcVar13,piVar1[3]);
                      if (puVar4 == (undefined4 *)0x0) {
                        puVar4 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar4;
                        puVar4 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar4,"%s: no such node\n",pcVar13);
                      }
                      else {
                        switch(*puVar4) {
                        case 0:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s: no such node\n",pcVar13);
                          break;
                        case 1:
                          piVar18 = (int *)puVar4[1];
                          if (piVar18 == (int *)0x0) {
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is an empty Node Set\n",pcVar13);
                          }
                          else if (*piVar18 == 1) {
                            iVar2 = *(int *)piVar18[2];
                            piVar1[2] = iVar2;
                            if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 0x12)) {
                              puVar7 = (undefined4 *)__xmlGenericError();
                              pcVar17 = (code *)*puVar7;
                              puVar7 = (undefined4 *)__xmlGenericErrorContext();
                              (*pcVar17)(*puVar7,"cannot cd to namespace\n");
                              piVar1[2] = 0;
                            }
                          }
                          else {
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a %d Node Set\n",pcVar13,
                                       *(undefined4 *)puVar4[1]);
                          }
                          break;
                        case 2:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is a Boolean\n",pcVar13);
                          break;
                        case 3:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is a number\n",pcVar13);
                          break;
                        case 4:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is a string\n",pcVar13);
                          break;
                        case 5:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is a point\n",pcVar13);
                          break;
                        case 6:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                          break;
                        case 7:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                          break;
                        case 8:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is user-defined\n",pcVar13);
                          break;
                        case 9:
                          puVar7 = (undefined4 *)__xmlGenericError();
                          pcVar17 = (code *)*puVar7;
                          puVar7 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar17)(*puVar7,"%s is an XSLT value tree\n",pcVar13);
                        }
switchD_00065666_default:
                        xmlXPathFreeObject(puVar4);
                      }
                      goto LAB_0006535c;
                    }
                    piVar1[2] = piVar1[1];
                  }
                  else {
                    iVar2 = strcmp((char *)&local_604,"cat");
                    if (iVar2 == 0) {
                      if (acStack_5a1[1] != '\0') {
                        *(int *)(piVar1[3] + 4) = piVar1[2];
                        puVar4 = (undefined4 *)xmlXPathEval(pcVar13);
                        if (puVar4 != (undefined4 *)0x0) {
                          switch(*puVar4) {
                          case 0:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s: no such node\n",pcVar13);
                            break;
                          case 1:
                            piVar18 = (int *)puVar4[1];
                            if (piVar18 != (int *)0x0) {
                              for (iVar2 = 0; iVar2 < *piVar18; iVar2 = iVar2 + 1) {
                                if (pbVar16 != (byte *)0x0) {
                                  fwrite(" -------\n",1,9,(FILE *)piVar1[5]);
                                  piVar18 = (int *)puVar4[1];
                                }
                                xmlShellCat(piVar1,0,*(undefined4 *)(piVar18[2] + iVar2 * 4));
                                piVar18 = (int *)puVar4[1];
                              }
                            }
                            break;
                          case 2:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a Boolean\n",pcVar13);
                            break;
                          case 3:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a number\n",pcVar13);
                            break;
                          case 4:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a string\n",pcVar13);
                            break;
                          case 5:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a point\n",pcVar13);
                            break;
                          case 6:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                            break;
                          case 7:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is a range\n",pcVar13);
                            break;
                          case 8:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is user-defined\n",pcVar13);
                            break;
                          case 9:
                            puVar7 = (undefined4 *)__xmlGenericError();
                            pcVar17 = (code *)*puVar7;
                            puVar7 = (undefined4 *)__xmlGenericErrorContext();
                            (*pcVar17)(*puVar7,"%s is an XSLT value tree\n",pcVar13);
                          }
                          goto switchD_00065666_default;
                        }
                        puVar4 = (undefined4 *)__xmlGenericError();
                        pcVar17 = (code *)*puVar4;
                        puVar4 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar17)(*puVar4,"%s: no such node\n",pcVar13);
                        goto LAB_0006535c;
                      }
                      xmlShellCat(piVar1,0,piVar1[2]);
                    }
                    else {
                      puVar4 = (undefined4 *)__xmlGenericError();
                      pcVar17 = (code *)*puVar4;
                      puVar4 = (undefined4 *)__xmlGenericErrorContext();
                      (*pcVar17)(*puVar4,"Unknown command %s\n",&local_604);
                    }
                  }
                }
              }
            }
          }
LAB_00065022:
          free(__ptr);
        } while( true );
      }
      (*xmlFree)(piVar1);
    }
  }
  return;
}
