// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00089f94、__xmlSimpleError、xmlSchemaFreeWildcard、xmlSchemaFreeType、FUN_0008b58c，使用字符串 "complex type definition"，并访问全局量 LAB_0009871a，按多分支选择处理路径。
// 名称：FUN_00098688
// 地址：0x98688
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00098688(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  char *local_30;
  char *local_2c;

  iVar3 = param_1[1];
  if (0 < iVar3) {
    puVar5 = (undefined4 *)(*param_1 + -4);
    iVar4 = 0;
    local_30 = "complex type definition";
    local_2c = "simple type definition";
    do {
      puVar5 = puVar5 + 1;
      puVar7 = (uint *)*puVar5;
      if (puVar7 == (uint *)0x0) goto LAB_0009871a;
      uVar1 = *puVar7;
      if (0x1a < uVar1) {
        if ((uVar1 == 2000) || (uVar1 == 0x7d1)) goto switchD_000986ce_caseD_12;
LAB_00098760:
        pcVar2 = (char *)FUN_00089f94();
LAB_00098764:
        __xmlSimpleError(0x10,0xbfd,0,
                         "Internal error: xmlSchemaComponentListFree, unexpected component type \'%s\'\n"
                         ,pcVar2);
        iVar3 = param_1[1];
        goto LAB_0009871a;
      }
      switch(uVar1) {
      case 2:
      case 0x15:
        xmlSchemaFreeWildcard(puVar7);
        iVar3 = param_1[1];
        break;
      default:
        if (uVar1 != 1) goto LAB_00098760;
        pcVar2 = local_30;
        if (puVar7[0x16] != 0x2d) {
          pcVar2 = local_2c;
        }
        goto LAB_00098764;
      case 4:
      case 5:
        xmlSchemaFreeType(puVar7);
        iVar3 = param_1[1];
        break;
      case 6:
      case 7:
      case 8:
      case 0x11:
      case 0x19:
        if (puVar7[1] != 0) {
          FUN_0008b58c();
        }
      case 0x12:
switchD_000986ce_caseD_12:
        (*xmlFree)(puVar7);
        iVar3 = param_1[1];
        break;
      case 0xe:
        if (puVar7[6] != 0) {
          FUN_0008b58c();
        }
        if (puVar7[0x15] != 0) {
          xmlRegFreeRegexp();
        }
        if (puVar7[0x18] == 0) goto switchD_000986ce_caseD_12;
        goto LAB_00098706;
      case 0xf:
        if (puVar7[8] != 0) {
          FUN_0008b58c();
        }
        uVar1 = puVar7[0x11];
        goto joined_r0x00098838;
      case 0x10:
        if (puVar7[6] != 0) {
          FUN_0008b58c();
        }
        piVar6 = (int *)puVar7[0xe];
        if (piVar6 == (int *)0x0) {
          (*xmlFree)(puVar7);
          iVar3 = param_1[1];
        }
        else {
          if (*piVar6 != 0) {
            (*xmlFree)();
          }
          (*xmlFree)(piVar6);
          (*xmlFree)(puVar7);
          iVar3 = param_1[1];
        }
        break;
      case 0x16:
      case 0x17:
      case 0x18:
        if (puVar7[1] != 0) {
          FUN_0008b58c();
        }
        uVar1 = puVar7[6];
        if (uVar1 != 0) {
          if (*(int *)(uVar1 + 0x10) != 0) {
            xmlFreePattern(*(int *)(uVar1 + 0x10));
            uVar1 = puVar7[6];
          }
          (*xmlFree)(uVar1);
        }
        piVar6 = (int *)puVar7[7];
        while (piVar6 != (int *)0x0) {
          iVar3 = *piVar6;
          if (piVar6[4] != 0) {
            xmlFreePattern();
          }
          (*xmlFree)(piVar6);
          piVar6 = (int *)iVar3;
        }
        (*xmlFree)(puVar7);
        iVar3 = param_1[1];
        break;
      case 0x1a:
        if (puVar7[1] != 0) {
          FUN_0008b58c();
        }
        uVar1 = puVar7[8];
joined_r0x00098838:
        if (uVar1 != 0) {
LAB_00098706:
          xmlSchemaFreeValue();
        }
        goto switchD_000986ce_caseD_12;
      }
LAB_0009871a:
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  param_1[1] = 0;
  return;
}
