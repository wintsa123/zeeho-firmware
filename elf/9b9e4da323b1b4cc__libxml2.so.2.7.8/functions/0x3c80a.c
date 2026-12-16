// 功能：实现 xmlCreatePushParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlDetectCharEncoding、xmlAllocParserInputBuffer、xmlNewParserCtxt、xmlErrMemory、xmlFreeParserInputBuffer，使用字符串 "creating parser: out of memory "，根据条件分支处理，读写参数对象字段。
// 名称：xmlCreatePushParserCtxt
// 地址：0x3c80a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlCreatePushParserCtxt(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *__s;
  int *piVar5;
  int *piVar6;
  int iVar7;
  size_t __n;
  int iVar8;

  if ((param_3 == 0) || (param_4 < 4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = xmlDetectCharEncoding(param_3,param_4);
  }
  iVar2 = xmlAllocParserInputBuffer(iVar1);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)xmlNewParserCtxt();
    if (piVar3 == (int *)0x0) {
      xmlErrMemory(0,"creating parser: out of memory\n");
      xmlFreeParserInputBuffer(iVar2);
    }
    else {
      piVar3[0x5b] = 1;
      iVar4 = (*xmlMalloc)(piVar3[0x30] * 0xc);
      piVar3[0x56] = iVar4;
      if (iVar4 == 0) {
        xmlErrMemory(piVar3);
        xmlFreeParserInputBuffer(iVar2);
        xmlFreeParserCtxt(piVar3);
        piVar3 = (int *)0x0;
      }
      else {
        if (param_1 != (void *)0x0) {
          iVar7 = *piVar3;
          iVar4 = __xmlDefaultSAXHandler(iVar4,iVar4);
          if (iVar7 != iVar4) {
            (*xmlFree)(*piVar3);
          }
          __s = (void *)(*xmlMalloc)(0x80);
          *piVar3 = (int)__s;
          if (__s == (void *)0x0) {
            xmlErrMemory(piVar3,0);
            xmlFreeParserInputBuffer(iVar2);
            xmlFreeParserCtxt(piVar3);
            return (int *)0x0;
          }
          memset(__s,0,0x80);
          if (*(int *)((int)param_1 + 0x6c) == -0x21124151) {
            __n = 0x80;
          }
          else {
            __n = 0x70;
          }
          memcpy((void *)*piVar3,param_1,__n);
          if (param_2 != 0) {
            piVar3[1] = param_2;
          }
        }
        if (param_5 == 0) {
          piVar3[0x2d] = 0;
        }
        else {
          iVar4 = xmlParserGetDirectory(param_5);
          piVar3[0x2d] = iVar4;
        }
        piVar5 = (int *)xmlNewInputStream(piVar3);
        if (piVar5 == (int *)0x0) {
          xmlFreeParserCtxt(piVar3);
          xmlFreeParserInputBuffer(iVar2);
          piVar3 = (int *)0x0;
        }
        else {
          if (param_5 == 0) {
            piVar5[1] = 0;
          }
          else {
            iVar4 = xmlCanonicPath(param_5);
            piVar5[1] = iVar4;
            if (iVar4 == 0) {
              xmlFreeParserCtxt(piVar3);
              xmlFreeParserInputBuffer(iVar2);
              return (int *)0x0;
            }
          }
          piVar6 = *(int **)(iVar2 + 0x10);
          *piVar5 = iVar2;
          iVar4 = *piVar6;
          iVar2 = piVar6[1];
          piVar5[3] = iVar4;
          piVar5[4] = iVar4;
          piVar5[5] = iVar4 + iVar2;
          inputPush(piVar3,piVar5);
          if ((param_4 == 0) || (param_3 == 0)) {
            piVar3[0x40] = 0;
          }
          else {
            piVar5 = (int *)piVar3[9];
            if ((piVar5 != (int *)0x0) && (iVar2 = *piVar5, iVar2 != 0)) {
              iVar7 = piVar5[3];
              iVar4 = piVar5[4];
              iVar8 = **(int **)(iVar2 + 0x10);
              xmlParserInputBufferPush(iVar2,param_4,param_3);
              piVar5 = (int *)piVar3[9];
              piVar6 = *(int **)(*piVar5 + 0x10);
              iVar2 = *piVar6;
              iVar8 = iVar2 + (iVar7 - iVar8);
              piVar5[3] = iVar8;
              piVar5[4] = iVar8 + (iVar4 - iVar7);
              piVar5[5] = iVar2 + piVar6[1];
            }
          }
          if (iVar1 != 0) {
            xmlSwitchEncoding(piVar3,iVar1);
          }
        }
      }
    }
  }
  return piVar3;
}
