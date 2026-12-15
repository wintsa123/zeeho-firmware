// 功能：实现 xmlRelaxNGParse：解析输入并执行相应处理流程；调用 xmlRelaxNGInitTypes、xmlReadMemory、xmlStrdup、FUN_00093e44、xmlFreeDoc，使用字符串 "xmlRelaxNGParse: nothing to parse "，并访问全局量 LAB_00099bc4，根据条件分支处理。
// 名称：xmlRelaxNGParse
// 地址：0x99b58
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlRelaxNGParse(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;

  iVar1 = param_1;
  xmlRelaxNGInitTypes();
  if (param_1 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar1 = *(int *)(param_1 + 0x48);
      if (iVar1 != 0) goto LAB_00099bc4;
      uVar3 = 0x3fe;
      pcVar6 = "xmlRelaxNGParse: nothing to parse\n";
      uVar5 = 0;
      goto LAB_00099b86;
    }
    iVar1 = xmlReadMemory(*(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),0,0,0,param_2,
                          param_3);
    if (iVar1 != 0) {
      uVar5 = xmlStrdup("in_memory_buffer");
      *(undefined4 *)(iVar1 + 0x48) = uVar5;
      uVar5 = xmlStrdup("in_memory_buffer");
      *(undefined4 *)(param_1 + 0x44) = uVar5;
LAB_00099bc4:
      *(int *)(param_1 + 0x48) = iVar1;
      iVar1 = FUN_00093e44(param_1,iVar1);
      if (iVar1 == 0) {
        xmlFreeDoc(*(undefined4 *)(param_1 + 0x48));
        *(undefined4 *)(param_1 + 0x48) = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = xmlDocGetRootElement();
        if (iVar4 == 0) {
          pcVar6 = *(char **)(param_1 + 0x44);
          if (pcVar6 == (char *)0x0) {
            pcVar6 = "schemas";
          }
          FUN_000924bc(param_1,iVar1,0x3fe,"xmlRelaxNGParse: %s is empty\n",pcVar6,0);
          xmlFreeDoc(*(undefined4 *)(param_1 + 0x48));
          *(undefined4 *)(param_1 + 0x48) = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_000964f0(param_1,iVar4);
          if (iVar4 == 0) {
            xmlFreeDoc(*(undefined4 *)(param_1 + 0x48));
            *(undefined4 *)(param_1 + 0x48) = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) != 0) {
              xmlHashScan(*(int *)(param_1 + 0x38),0x959d1,param_1);
            }
            if (*(int *)(param_1 + 0x24) < 1) {
              if ((*(int *)(iVar4 + 4) != 0) &&
                 (piVar7 = *(int **)(*(int *)(iVar4 + 4) + 0xc), piVar7 != (int *)0x0)) {
                if ((*piVar7 != 0x14) &&
                   (puVar2 = (undefined4 *)FUN_00092830(param_1,0), puVar2 != (undefined4 *)0x0)) {
                  *puVar2 = 0x14;
                  iVar8 = *(int *)(iVar4 + 4);
                  puVar2[6] = *(undefined4 *)(iVar8 + 0xc);
                  *(undefined4 **)(iVar8 + 0xc) = puVar2;
                }
                FUN_00092e44(param_1,*(undefined4 *)(*(int *)(iVar4 + 4) + 0xc));
              }
              uVar5 = *(undefined4 *)(param_1 + 0x3c);
              *(int *)(iVar4 + 8) = iVar1;
              *(undefined4 *)(param_1 + 0x48) = 0;
              *(undefined4 *)(iVar4 + 0x18) = uVar5;
              *(undefined4 *)(param_1 + 0x3c) = 0;
              *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x40);
              *(undefined4 *)(param_1 + 0x40) = 0;
              *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(param_1 + 0x4c);
              *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x54);
              *(undefined4 *)(param_1 + 0x54) = 0;
              if (*(int *)(param_1 + 0x80) == 1) {
                *(undefined4 *)(iVar4 + 0xc) = 1;
              }
            }
            else {
              xmlRelaxNGFree(iVar4);
              *(undefined4 *)(param_1 + 0x48) = 0;
              xmlFreeDoc(iVar1);
              iVar4 = 0;
            }
          }
        }
      }
      return iVar4;
    }
    pcVar6 = "xmlRelaxNGParse: could not parse schemas\n";
    uVar5 = 0;
  }
  else {
    iVar1 = xmlReadFile(iVar4,0,0,iVar4,iVar1);
    if (iVar1 != 0) goto LAB_00099bc4;
    uVar5 = *(undefined4 *)(param_1 + 0x44);
    pcVar6 = "xmlRelaxNGParse: could not load %s\n";
  }
  uVar3 = 0x429;
LAB_00099b86:
  FUN_000924bc(param_1,0,uVar3,pcVar6,uVar5,0);
  return 0;
}
