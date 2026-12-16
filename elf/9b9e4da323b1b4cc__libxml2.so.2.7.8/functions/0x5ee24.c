// 功能：实现 xmlXPathEqualValues：检查条件或比较数据并返回判断结果；调用 valuePop、xmlXPathFreeObject、FUN_0005ec44、FUN_00059e9c、FUN_0005eb7c，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlXPathEqualValues
// 地址：0x5ee24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathEqualValues(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  puVar1 = (uint *)valuePop();
  puVar2 = (uint *)valuePop(param_1);
  if (puVar2 != (uint *)0x0) {
    if (puVar1 != (uint *)0x0) {
      if (puVar1 == puVar2) {
        xmlXPathFreeObject();
        return 1;
      }
      puVar6 = puVar1;
      if ((*puVar1 & 0xfffffff7) == 1) {
        if ((*puVar2 & 0xfffffff7) != 1) {
          puVar6 = puVar2;
          puVar2 = puVar1;
        }
      }
      else if ((*puVar2 & 0xfffffff7) != 1) {
        uVar5 = FUN_0005ec44(param_1,puVar2,puVar1,param_4);
        return uVar5;
      }
      switch(*puVar6) {
      case 1:
      case 9:
        uVar5 = FUN_00059e9c(puVar2,puVar6,0);
        break;
      case 2:
        uVar5 = 0;
        if (((int *)puVar2[1] != (int *)0x0) && (uVar5 = 0, *(int *)puVar2[1] != 0)) {
          uVar5 = 1;
        }
        uVar5 = (uint)(puVar6[2] == uVar5);
        break;
      case 3:
        uVar5 = FUN_0005eb7c((int)*(undefined8 *)(puVar6 + 4),param_1,puVar2,0);
        break;
      case 4:
        uVar5 = FUN_0005a0f8(puVar2,puVar6[6],0);
        break;
      case 5:
      case 6:
      case 7:
      case 8:
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar3,"Unimplemented block at %s:%d\n","xpath.c",0x1bac);
      default:
        uVar5 = 0;
      }
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar2);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar6);
      return uVar5;
    }
    puVar1 = puVar2;
  }
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar1);
  xmlXPathErr(param_1,10);
  return 0;
}
