// 功能：实现 xmlShell：处理相关业务逻辑；调用 memset、xmlStrdup、xmlXPathNewContext、snprintf、strcpy，使用字符串 "%s >"，并访问全局量 LAB_00058416，按多分支选择处理路径。
// 名称：xmlShell
// 地址：0x5835c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlShell(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *__ptr;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  size_t sVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  FILE *pFVar14;
  int iVar15;
  char *pcVar16;
  char *param3;
  int *piVar17;
  code *pcVar18;
  char *pcVar19;
  byte *pbVar20;
  byte local_604 [100];
  byte local_5a0 [400];
  undefined4 local_410;
  undefined1 local_40c;
  char acStack_40b [494];
  undefined1 local_21d;
  int local_21c [126];

  local_410 = 0x203e202f;
  local_40c = 0;
  memset(acStack_40b,0,0x1ef);
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    if (param_4 == 0) {
      param_4 = stdout;
    }
    piVar2 = (int *)(*xmlMalloc)(0x1c);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = param_1;
      piVar2[4] = 0;
      piVar2[5] = param_4;
      piVar2[6] = param_3;
      iVar3 = xmlStrdup(param_2);
      *piVar2 = iVar3;
      piVar2[2] = piVar2[1];
      iVar3 = xmlXPathNewContext();
      piVar2[3] = iVar3;
      if (iVar3 != 0) {
        do {
          iVar3 = piVar2[2];
          if (iVar3 == piVar2[1]) {
            pcVar16 = "/";
LAB_00058416:
            snprintf((char *)&local_410,500,"%s > ",pcVar16);
          }
          else {
            if ((iVar3 != 0) && (pcVar16 = *(char **)(iVar3 + 8), pcVar16 != (char *)0x0))
            goto LAB_00058416;
            strcpy((char *)&local_410,"? > ");
          }
          local_21d = 0;
          __ptr = (byte *)(*(code *)piVar2[6])(&local_410);
          if (__ptr == (byte *)0x0) {
LAB_000590f4:
            xmlXPathFreeContext(piVar2[3]);
            if (piVar2[4] != 0) {
              xmlFreeDoc(piVar2[1]);
            }
            if (*piVar2 != 0) {
              (*xmlFree)();
            }
            (*xmlFree)(piVar2);
            if (__ptr == (byte *)0x0) {
              return;
            }
            free(__ptr);
            return;
          }
          pbVar12 = __ptr;
          while( true ) {
            if ((*pbVar12 != 0x20) && (*pbVar12 != 9)) break;
            pbVar12 = pbVar12 + 1;
          }
          pbVar13 = pbVar12;
          pbVar20 = local_604;
          while( true ) {
            bVar1 = *pbVar13;
            if (((bVar1 - 9 < 2) || (bVar1 == 0xd)) || ((bVar1 & 0xdf) == 0)) break;
            *pbVar20 = bVar1;
            pbVar13 = pbVar13 + 1;
            pbVar20 = pbVar20 + 1;
          }
          local_604[(int)pbVar13 - (int)pbVar12] = 0;
          if ((int)pbVar13 - (int)pbVar12 != 0) {
            do {
              do {
                pbVar12 = pbVar13;
                pbVar13 = pbVar12 + 1;
              } while (*pbVar12 == 0x20);
            } while (*pbVar12 == 9);
            iVar3 = 0;
            pbVar13 = local_5a0;
            while( true ) {
              bVar1 = pbVar12[iVar3];
              if ((bVar1 < 0xe) && ((~(0x2401U >> (uint)bVar1) & 1) == 0)) break;
              iVar3 = iVar3 + 1;
              *pbVar13 = bVar1;
              pbVar13 = pbVar13 + 1;
            }
            local_5a0[iVar3] = 0;
            iVar4 = strcmp((char *)local_604,"exit");
            if ((iVar4 == 0) ||
               ((iVar4 = strcmp((char *)local_604,"quit"), iVar4 == 0 ||
                (iVar4 = strcmp((char *)local_604,"bye"), iVar4 == 0)))) goto LAB_000590f4;
            iVar4 = strcmp((char *)local_604,"help");
            if (iVar4 == 0) {
              fputs("\tbase         display XML base of the node\n",(FILE *)piVar2[5]);
              fputs("\tsetbase URI  change the XML base of the node\n",(FILE *)piVar2[5]);
              fputs("\tbye          leave shell\n",(FILE *)piVar2[5]);
              fputs("\tcat [node]   display node or current node\n",(FILE *)piVar2[5]);
              fputs("\tcd [path]    change directory to path or to root\n",(FILE *)piVar2[5]);
              fputs("\tdir [path]   dumps informations about the node (namespace, attributes, content)\n"
                    ,(FILE *)piVar2[5]);
              fputs("\tdu [path]    show the structure of the subtree under path or the current node\n"
                    ,(FILE *)piVar2[5]);
              fputs("\texit         leave shell\n",(FILE *)piVar2[5]);
              fputs("\thelp         display this help\n",(FILE *)piVar2[5]);
              fputs("\tfree         display memory usage\n",(FILE *)piVar2[5]);
              fputs("\tload [name]  load a new document with name\n",(FILE *)piVar2[5]);
              fputs("\tls [path]    list contents of path or the current directory\n",
                    (FILE *)piVar2[5]);
              fputs("\tset xml_fragment replace the current node content with the fragment parsed in context\n"
                    ,(FILE *)piVar2[5]);
              fputs("\txpath expr   evaluate the XPath expression in that context and print the result\n"
                    ,(FILE *)piVar2[5]);
              fputs("\tsetns nsreg  register a namespace to a prefix in the XPath evaluation context\n"
                    ,(FILE *)piVar2[5]);
              fputs("\t             format for nsreg is: prefix=[nsuri] (i.e. prefix= unsets a prefix)\n"
                    ,(FILE *)piVar2[5]);
              fputs("\tsetrootns    register all namespace found on the root element\n",
                    (FILE *)piVar2[5]);
              fputs("\t             the default namespace if any uses \'defaultns\' prefix\n",
                    (FILE *)piVar2[5]);
              fputs("\tpwd          display current working directory\n",(FILE *)piVar2[5]);
              fputs("\tquit         leave shell\n",(FILE *)piVar2[5]);
              fputs("\tsave [name]  save this document to name or the original name\n",
                    (FILE *)piVar2[5]);
              fputs("\twrite [name] write the current node to the filename\n",(FILE *)piVar2[5]);
              fputs("\tvalidate     check the document for errors\n",(FILE *)piVar2[5]);
              fputs("\trelaxng rng  validate the document agaisnt the Relax-NG schemas\n",
                    (FILE *)piVar2[5]);
              pFVar14 = (FILE *)piVar2[5];
              pcVar16 = "\tgrep string  search for a string in the subtree\n";
              goto LAB_0005861c;
            }
            iVar4 = strcmp((char *)local_604,"validate");
            if (iVar4 == 0) {
              xmlShellValidate(piVar2,local_5a0,0,0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"load");
            if (iVar4 == 0) {
              xmlShellLoad(piVar2,local_5a0,0,0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"relaxng");
            if (iVar4 == 0) {
              uVar5 = xmlRelaxNGNewParserCtxt(local_5a0);
              xmlRelaxNGSetParserErrors(uVar5,fprintf,fprintf,stderr);
              iVar3 = xmlRelaxNGParse(uVar5);
              xmlRelaxNGFreeParserCtxt(uVar5);
              if (iVar3 == 0) {
                puVar6 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar6;
                puVar6 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar18)(*puVar6,"Relax-NG schema %s failed to compile\n",local_5a0);
              }
              else {
                uVar5 = xmlRelaxNGNewValidCtxt(iVar3);
                xmlRelaxNGSetValidErrors(uVar5,fprintf,fprintf,stderr);
                iVar4 = xmlRelaxNGValidateDoc(uVar5,piVar2[1]);
                if (iVar4 == 0) {
                  iVar15 = *piVar2;
                  pcVar16 = "%s validates\n";
                }
                else {
                  iVar15 = *piVar2;
                  if (iVar4 < 1) {
                    pcVar16 = "%s validation generated an internal error\n";
                  }
                  else {
                    pcVar16 = "%s fails to validate\n";
                  }
                }
                fprintf(stderr,pcVar16,iVar15);
                xmlRelaxNGFreeValidCtxt(uVar5);
                xmlRelaxNGFree(iVar3);
              }
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"save");
            if (iVar4 == 0) {
              xmlShellSave(piVar2,local_5a0,0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"write");
            if (iVar4 == 0) {
              if (local_5a0[0] == 0) {
                puVar6 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar6;
                puVar6 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "Write command requires a filename argument\n";
                goto LAB_0005879a;
              }
              xmlShellWrite(piVar2,local_5a0,piVar2[2],0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"grep");
            if (iVar4 == 0) {
              iVar3 = piVar2[2];
              if (iVar3 != 0) {
                iVar4 = xmlStrchr(local_5a0,0x3f);
                if (((iVar4 == 0) && (iVar4 = xmlStrchr(local_5a0,0x2a), iVar4 == 0)) &&
                   (iVar4 = xmlStrchr(local_5a0,0x2e), iVar4 == 0)) {
                  xmlStrchr(local_5a0,0x5b);
                }
                do {
                  if (*(int *)(iVar3 + 4) == 8) {
                    iVar4 = xmlStrstr(*(undefined4 *)(iVar3 + 0x28),local_5a0);
                    if (iVar4 != 0) {
                      pFVar14 = (FILE *)piVar2[5];
                      pcVar16 = (char *)xmlGetNodePath(iVar3);
                      fprintf(pFVar14,"%s : ",pcVar16);
                      iVar4 = iVar3;
LAB_00058820:
                      xmlShellList(piVar2,0,iVar4);
                    }
                  }
                  else if ((*(int *)(iVar3 + 4) == 3) &&
                          (iVar4 = xmlStrstr(*(undefined4 *)(iVar3 + 0x28),local_5a0), iVar4 != 0))
                  {
                    pFVar14 = (FILE *)piVar2[5];
                    pcVar16 = (char *)xmlGetNodePath(*(undefined4 *)(iVar3 + 0x14));
                    fprintf(pFVar14,"%s : ",pcVar16);
                    iVar4 = *(int *)(iVar3 + 0x14);
                    goto LAB_00058820;
                  }
                  iVar4 = *(int *)(iVar3 + 0xc);
                  if ((*(uint *)(iVar3 + 4) & 0xfffffffb) == 9) {
                    if (iVar4 == 0) break;
                  }
                  else if (((iVar4 == 0) || (*(uint *)(iVar3 + 4) == 5)) &&
                          (iVar4 = *(int *)(iVar3 + 0x18), iVar4 == 0)) {
                    while( true ) {
                      if (*(int *)(iVar3 + 0x14) != 0) {
                        iVar3 = *(int *)(iVar3 + 0x14);
                      }
                      iVar4 = *(int *)(iVar3 + 0x18);
                      if (iVar4 != 0) break;
                      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_00058682;
                    }
                  }
                  iVar3 = iVar4;
                } while( true );
              }
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"free");
            if (iVar4 == 0) {
              iVar3 = 0;
              if (local_5a0[0] != 0) {
                local_21c[0] = iVar4;
                __isoc99_sscanf(local_5a0,"%d",local_21c);
                iVar3 = local_21c[0];
              }
              xmlMemShow(piVar2[5],iVar3);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"pwd");
            if (iVar4 == 0) {
              iVar3 = xmlShellPwd(piVar2,local_21c,piVar2[2],0);
              if (iVar3 == 0) {
                fprintf((FILE *)piVar2[5],"%s\n",(char *)local_21c);
              }
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"du");
            if (iVar4 == 0) {
              xmlShellDu(piVar2,0,piVar2[2],0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"base");
            if (iVar4 == 0) {
              xmlShellBase(piVar2,0,piVar2[2],0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"set");
            if (iVar4 == 0) {
              iVar3 = piVar2[2];
              if (iVar3 == 0) {
                pFVar14 = (FILE *)piVar2[5];
                pcVar16 = "NULL\n";
              }
              else {
                sVar7 = strlen((char *)local_5a0);
                iVar4 = xmlParseInNodeContext(iVar3,local_5a0,sVar7,0,local_21c);
                if (iVar4 == 0) {
                  if (*(int *)(iVar3 + 0xc) != 0) {
                    xmlFreeNodeList();
                    *(undefined4 *)(iVar3 + 0xc) = 0;
                    *(undefined4 *)(iVar3 + 0x10) = 0;
                  }
                  xmlAddChildList(iVar3,local_21c[0]);
                  goto LAB_00058682;
                }
                pFVar14 = (FILE *)piVar2[5];
                pcVar16 = "failed to parse content\n";
              }
LAB_0005861c:
              fputs(pcVar16,pFVar14);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"setns");
            if (iVar4 == 0) {
              if (local_5a0[0] == 0) {
                puVar6 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar6;
                puVar6 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "setns: prefix=[nsuri] required\n";
LAB_0005879a:
                (*pcVar18)(*puVar6,pcVar16);
              }
              else {
                pcVar8 = (char *)xmlStrdup(local_5a0);
                pcVar16 = pcVar8;
                while( true ) {
                  if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) goto LAB_000589de;
                  puVar9 = (undefined1 *)xmlStrchr(pcVar16,0x3d);
                  if (puVar9 == (undefined1 *)0x0) break;
                  param3 = puVar9 + 1;
                  *puVar9 = 0;
                  pcVar10 = (char *)xmlStrchr(param3,0x20);
                  pcVar19 = pcVar10;
                  if (pcVar10 != (char *)0x0) {
                    pcVar19 = pcVar10 + 1;
                    *pcVar10 = '\0';
                  }
                  iVar3 = xmlXPathRegisterNs(piVar2[3],pcVar16,param3);
                  if (iVar3 != 0) {
                    fprintf((FILE *)piVar2[5],
                            "Error: unable to register NS with prefix=\"%s\" and href=\"%s\"\n",
                            pcVar16,param3);
                    goto LAB_000589de;
                  }
                  pcVar16 = pcVar19;
                }
                fputs("setns: prefix=[nsuri] required\n",(FILE *)piVar2[5]);
LAB_000589de:
                (*xmlFree)(pcVar8);
              }
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"setrootns");
            if (iVar4 == 0) {
              iVar3 = xmlDocGetRootElement(piVar2[1]);
              if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 1)) &&
                 (piVar17 = *(int **)(iVar3 + 0x30), piVar17 != (int *)0x0)) {
                iVar3 = piVar2[3];
                while (iVar3 != 0) {
                  pcVar16 = (char *)piVar17[3];
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = "defaultns";
                  }
                  xmlXPathRegisterNs(piVar2[3],pcVar16,piVar17[2]);
                  piVar17 = (int *)*piVar17;
                  iVar3 = (int)piVar17;
                }
              }
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"xpath");
            if (iVar4 == 0) {
              if (local_5a0[0] == 0) {
                puVar6 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar6;
                puVar6 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "xpath: expression required\n";
                goto LAB_0005879a;
              }
              *(int *)(piVar2[3] + 4) = piVar2[2];
              uVar5 = xmlXPathEval(local_5a0);
              xmlXPathDebugDumpObject(piVar2[5],uVar5,0);
              xmlXPathFreeObject(uVar5);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"setbase");
            if (iVar4 == 0) {
              xmlNodeSetBase(piVar2[2],local_5a0);
              goto LAB_00058682;
            }
            iVar4 = strcmp((char *)local_604,"ls");
            iVar15 = strcmp((char *)local_604,"dir");
            if ((iVar4 != 0) && (iVar15 != 0)) {
              iVar4 = strcmp((char *)local_604,"cd");
              if (iVar4 != 0) {
                iVar4 = strcmp((char *)local_604,"cat");
                if (iVar4 != 0) {
                  puVar6 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar6;
                  puVar6 = (undefined4 *)__xmlGenericErrorContext();
                  (*pcVar18)(*puVar6,"Unknown command %s\n",local_604);
                  goto LAB_00058682;
                }
                if (local_5a0[0] == 0) {
                  xmlShellCat(piVar2,0);
                  goto LAB_00058682;
                }
                *(int *)(piVar2[3] + 4) = piVar2[2];
                puVar6 = (undefined4 *)xmlXPathEval(local_5a0);
                if (puVar6 == (undefined4 *)0x0) {
                  puVar6 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar6;
                  puVar6 = (undefined4 *)__xmlGenericErrorContext();
                  goto LAB_00058c5e;
                }
                switch(*puVar6) {
                case 0:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s: no such node\n";
                  break;
                case 1:
                  if (puVar6[1] != 0) {
                    for (iVar4 = 0; iVar4 < *(int *)puVar6[1]; iVar4 = iVar4 + 1) {
                      if (iVar3 != 0) {
                        fputs(" -------\n",(FILE *)piVar2[5]);
                      }
                      xmlShellCat(piVar2,0,*(undefined4 *)(*(int *)(puVar6[1] + 8) + iVar4 * 4));
                    }
                  }
                  goto switchD_00058b32_default;
                case 2:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is a Boolean\n";
                  break;
                case 3:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is a number\n";
                  break;
                case 4:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is a string\n";
                  break;
                case 5:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is a point\n";
                  break;
                case 6:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is a range\n";
                  break;
                case 7:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is a range\n";
                  break;
                case 8:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is user-defined\n";
                  break;
                case 9:
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is an XSLT value tree\n";
                  break;
                default:
                  goto switchD_00058b32_default;
                }
                goto LAB_00058b54;
              }
              if (local_5a0[0] == 0) {
                piVar2[2] = piVar2[1];
                goto LAB_00058682;
              }
              *(int *)(piVar2[3] + 4) = piVar2[2];
              puVar6 = (undefined4 *)xmlXPathEval(local_5a0);
              if (puVar6 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar6;
                puVar6 = (undefined4 *)__xmlGenericErrorContext();
                goto LAB_00058c5e;
              }
              switch(*puVar6) {
              case 0:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s: no such node\n";
                break;
              case 1:
                piVar17 = (int *)puVar6[1];
                if (piVar17 == (int *)0x0) {
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  pcVar16 = "%s is an empty Node Set\n";
                  break;
                }
                if (*piVar17 == 1) {
                  iVar3 = *(int *)piVar17[2];
                  piVar2[2] = iVar3;
                  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0x12)) {
                    puVar11 = (undefined4 *)__xmlGenericError();
                    pcVar18 = (code *)*puVar11;
                    puVar11 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar18)(*puVar11,"cannot cd to namespace\n");
                    piVar2[2] = 0;
                  }
                }
                else {
                  puVar11 = (undefined4 *)__xmlGenericError();
                  pcVar18 = (code *)*puVar11;
                  puVar11 = (undefined4 *)__xmlGenericErrorContext();
                  (*pcVar18)(*puVar11,"%s is a %d Node Set\n",local_5a0,*(undefined4 *)puVar6[1]);
                }
                goto switchD_00058b32_default;
              case 2:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is a Boolean\n";
                break;
              case 3:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is a number\n";
                break;
              case 4:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is a string\n";
                break;
              case 5:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is a point\n";
                break;
              case 6:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is a range\n";
                break;
              case 7:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is a range\n";
                break;
              case 8:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is user-defined\n";
                break;
              case 9:
                puVar11 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar11;
                puVar11 = (undefined4 *)__xmlGenericErrorContext();
                pcVar16 = "%s is an XSLT value tree\n";
                break;
              default:
                goto switchD_00058b32_default;
              }
              goto LAB_00058b54;
            }
            if (local_5a0[0] == 0) {
              if (iVar15 == 0) {
                xmlShellDir(piVar2,0,piVar2[2],0);
              }
              else {
                xmlShellList(piVar2,0);
              }
              goto LAB_00058682;
            }
            *(int *)(piVar2[3] + 4) = piVar2[2];
            puVar6 = (undefined4 *)xmlXPathEval(local_5a0);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar6;
              puVar6 = (undefined4 *)__xmlGenericErrorContext();
LAB_00058c5e:
              (*pcVar18)(*puVar6,"%s: no such node\n",local_5a0);
              goto LAB_00058b88;
            }
            switch(*puVar6) {
            case 0:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s: no such node\n";
              break;
            case 1:
              if (puVar6[1] != 0) {
                for (iVar3 = 0; iVar3 < *(int *)puVar6[1]; iVar3 = iVar3 + 1) {
                  uVar5 = *(undefined4 *)(((int *)puVar6[1])[2] + iVar3 * 4);
                  if (iVar15 == 0) {
                    xmlShellDir(piVar2,0,uVar5,0);
                  }
                  else {
                    xmlShellList(piVar2,0,uVar5);
                  }
                }
              }
              goto switchD_00058b32_default;
            case 2:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is a Boolean\n";
              break;
            case 3:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is a number\n";
              break;
            case 4:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is a string\n";
              break;
            case 5:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is a point\n";
              break;
            case 6:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is a range\n";
              break;
            case 7:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is a range\n";
              break;
            case 8:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is user-defined\n";
              break;
            case 9:
              puVar11 = (undefined4 *)__xmlGenericError();
              pcVar18 = (code *)*puVar11;
              puVar11 = (undefined4 *)__xmlGenericErrorContext();
              pcVar16 = "%s is an XSLT value tree\n";
              break;
            default:
              goto switchD_00058b32_default;
            }
LAB_00058b54:
            (*pcVar18)(*puVar11,pcVar16,local_5a0);
switchD_00058b32_default:
            xmlXPathFreeObject(puVar6);
LAB_00058b88:
            *(undefined4 *)(piVar2[3] + 4) = 0;
LAB_00058682:
            free(__ptr);
          }
        } while( true );
      }
      (*xmlFree)(piVar2);
    }
  }
  return;
}
