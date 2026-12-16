// 功能：实现 xmlURIEscape：处理相关业务逻辑；调用 xmlCreateURI、FUN_000541d8、xmlURIEscapeStr、FUN_00052fc4、xmlFreeURI，使用字符串 "escaping URI value "，并访问全局量 DAT_000c7d64，根据条件分支处理。
// 名称：xmlURIEscape
// 地址：0x547b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlURIEscape(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_24 [12];

  if ((param_1 != 0) && (piVar1 = (int *)xmlCreateURI(), piVar1 != (int *)0x0)) {
    piVar1[9] = 1;
    iVar2 = FUN_000541d8(piVar1,param_1);
    if (iVar2 == 0) {
      uVar3 = 0;
      if (*piVar1 != 0) {
        iVar2 = xmlURIEscapeStr(*piVar1,&DAT_000c7d64);
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        uVar3 = xmlStrcat(0,iVar2);
        uVar3 = xmlStrcat(uVar3,":");
        (*xmlFree)(iVar2);
      }
      if (piVar1[2] != 0) {
        iVar2 = xmlURIEscapeStr(piVar1[2],&DAT_000c7d68);
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        uVar3 = xmlStrcat(uVar3,&DAT_000c7260);
        uVar3 = xmlStrcat(uVar3,iVar2);
        (*xmlFree)(iVar2);
      }
      if (piVar1[4] != 0) {
        iVar2 = xmlURIEscapeStr(piVar1[4],";:&=+$,");
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        uVar3 = xmlStrcat(uVar3,&DAT_000c7260);
        uVar3 = xmlStrcat(uVar3,iVar2);
        uVar3 = xmlStrcat(uVar3,&DAT_000c7d6c);
        (*xmlFree)(iVar2);
      }
      if (piVar1[3] != 0) {
        iVar2 = xmlURIEscapeStr(piVar1[3],&DAT_000c7d68);
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        if (piVar1[4] == 0) {
          uVar3 = xmlStrcat(uVar3,&DAT_000c7260);
        }
        uVar3 = xmlStrcat(uVar3,iVar2);
        (*xmlFree)(iVar2);
      }
      if (piVar1[5] != 0) {
        snprintf(acStack_24,10,"%d");
        uVar3 = xmlStrcat(uVar3,":");
        uVar3 = xmlStrcat(uVar3,acStack_24);
      }
      if (piVar1[6] != 0) {
        iVar2 = xmlURIEscapeStr(piVar1[6],":@&=+$,/?;");
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        uVar3 = xmlStrcat(uVar3,iVar2);
        (*xmlFree)(iVar2);
      }
      if (piVar1[10] == 0) {
        if (piVar1[7] != 0) {
          iVar2 = xmlURIEscapeStr(piVar1[7],";/?:@&=+,$");
          if (iVar2 == 0) {
            FUN_00052fc4("escaping URI value\n");
            xmlFreeURI(piVar1);
            return 0;
          }
          uVar3 = xmlStrcat(uVar3,&DAT_000c7148);
          uVar3 = xmlStrcat(uVar3,iVar2);
          (*xmlFree)(iVar2);
        }
      }
      else {
        uVar3 = xmlStrcat(uVar3,&DAT_000c7148);
        uVar3 = xmlStrcat(uVar3,piVar1[10]);
      }
      if (piVar1[1] != 0) {
        iVar2 = xmlURIEscapeStr(piVar1[1],"");
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        uVar3 = xmlStrcat(uVar3,iVar2);
        (*xmlFree)(iVar2);
      }
      if (piVar1[8] != 0) {
        iVar2 = xmlURIEscapeStr(piVar1[8],&DAT_000c7d94);
        if (iVar2 == 0) {
          FUN_00052fc4("escaping URI value\n");
          xmlFreeURI(piVar1);
          return 0;
        }
        uVar3 = xmlStrcat(uVar3,&DAT_000c7d94);
        uVar3 = xmlStrcat(uVar3,iVar2);
        (*xmlFree)(iVar2);
      }
      xmlFreeURI(piVar1);
      return uVar3;
    }
    xmlFreeURI(piVar1);
  }
  return 0;
}
