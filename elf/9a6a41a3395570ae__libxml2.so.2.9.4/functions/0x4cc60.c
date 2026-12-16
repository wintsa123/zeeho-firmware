// 功能：实现 xmlNodeGetBase：查询、读取或获取所需数据；调用 xmlStrcasecmp、xmlGetProp、xmlGetNsProp、xmlBuildURI、xmlStrncmp，使用字符串 "html"，并访问全局量 LAB_0004cd3c，根据条件分支处理。
// 名称：xmlNodeGetBase
// 地址：0x4cc60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNodeGetBase(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_2 == 0 && param_1 == 0) || ((param_2 != 0 && (*(int *)(param_2 + 4) == 0x12)))) {
LAB_0004cd3c:
    iVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      param_1 = *(int *)(param_2 + 0x20);
      if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0xd)) goto LAB_0004cd62;
    }
    else {
      if (*(int *)(param_1 + 4) == 0xd) {
LAB_0004cd62:
        iVar1 = *(int *)(param_1 + 0xc);
joined_r0x0004cd66:
        if (iVar1 != 0) {
          do {
            if (*(int *)(iVar1 + 8) == 0) break;
            if (*(int *)(iVar1 + 4) == 1) {
              iVar2 = xmlStrcasecmp(*(int *)(iVar1 + 8),"html");
              if ((iVar2 == 0) ||
                 (iVar2 = xmlStrcasecmp(*(undefined4 *)(iVar1 + 8),&DAT_000c724c), iVar2 == 0))
              goto LAB_0004cdb4;
              iVar2 = xmlStrcasecmp(*(undefined4 *)(iVar1 + 8),"base");
              if (iVar2 == 0) {
                iVar1 = xmlGetProp(iVar1,&DAT_000c45cc);
                return iVar1;
              }
            }
            iVar1 = *(int *)(iVar1 + 0x18);
            if (iVar1 == 0) break;
          } while( true );
        }
        goto LAB_0004cd3c;
      }
      if (param_2 == 0) {
        iVar1 = *(int *)(param_1 + 0x48);
        if (iVar1 != 0) goto LAB_0004cd4c;
        goto LAB_0004cd3c;
      }
    }
    iVar3 = 0;
    do {
      while( true ) {
        if (*(int *)(param_2 + 4) == 0x11) {
          iVar1 = *(int *)(param_2 + 0x40);
          goto LAB_0004cd4c;
        }
        if ((*(int *)(param_2 + 4) != 1) ||
           (iVar1 = xmlGetNsProp(param_2,"base","http://www.w3.org/XML/1998/namespace"), iVar1 == 0)
           ) break;
        if (iVar3 != 0) {
          iVar2 = xmlBuildURI(iVar3,iVar1);
          if (iVar2 == 0) {
            (*xmlFree)(iVar3);
            (*xmlFree)(iVar1);
            return 0;
          }
          (*xmlFree)();
          (*xmlFree)(iVar1);
          iVar1 = iVar2;
        }
        iVar2 = xmlStrncmp(iVar1,&DAT_000c7254,7);
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar2 = xmlStrncmp(iVar1,&DAT_000c725c,6);
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar2 = xmlStrncmp(iVar1,&DAT_000c7264,4);
        if (iVar2 == 0) {
          return iVar1;
        }
        param_2 = *(int *)(param_2 + 0x14);
        iVar3 = iVar1;
        if (param_2 == 0) goto LAB_0004cd16;
      }
      param_2 = *(int *)(param_2 + 0x14);
    } while (param_2 != 0);
LAB_0004cd16:
    iVar2 = iVar3;
    if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x48), iVar1 != 0)) {
      if (iVar3 == 0) {
LAB_0004cd4c:
        iVar1 = xmlStrdup(iVar1);
        return iVar1;
      }
      iVar2 = xmlBuildURI(iVar3);
      (*xmlFree)(iVar3);
    }
  }
  return iVar2;
LAB_0004cdb4:
  iVar1 = *(int *)(iVar1 + 0xc);
  goto joined_r0x0004cd66;
}
