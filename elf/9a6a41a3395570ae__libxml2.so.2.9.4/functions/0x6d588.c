// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 valuePop、FUN_0006ab20、xmlXPathErr、FUN_0006d32c、FUN_00067684，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0006d588
// 地址：0x6d588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0006d588(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;

  puVar2 = (uint *)valuePop();
  puVar3 = (uint *)valuePop(param_1);
  if (puVar2 == (uint *)0x0 || puVar3 == (uint *)0x0) {
    if (puVar3 == (uint *)0x0) {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar2);
    }
    else {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
    }
    xmlXPathErr(param_1,10);
    uVar5 = 0;
  }
  else {
    if (puVar2 != puVar3) {
      uVar7 = *puVar2;
      uVar5 = *puVar3;
      if ((uVar7 & 0xfffffff7) == 1) {
        if ((uVar5 & 0xfffffff7) == 1) {
          uVar5 = uVar7;
          puVar1 = puVar3;
        }
        else {
          puVar1 = puVar2;
          puVar2 = puVar3;
        }
        puVar3 = puVar1;
      }
      else {
        uVar6 = uVar5 & 0xfffffff7;
        uVar5 = uVar7;
        if (uVar6 != 1) {
          uVar5 = FUN_0006d32c(param_1,puVar3,puVar2);
          return uVar5;
        }
      }
      switch(uVar5) {
      case 1:
      case 9:
        uVar5 = FUN_00067684(puVar3,puVar2,0);
        break;
      case 2:
        uVar5 = 0;
        if (((int *)puVar3[1] != (int *)0x0) && (uVar5 = 0, *(int *)puVar3[1] != 0)) {
          uVar5 = 1;
        }
        uVar5 = (uint)(puVar2[2] == uVar5);
        break;
      case 3:
        uVar5 = FUN_0006d234((int)*(undefined8 *)(puVar2 + 4),param_1,puVar3,0);
        break;
      case 4:
        uVar5 = FUN_00067974(puVar3,puVar2[6],0);
        break;
      case 5:
      case 6:
      case 7:
      case 8:
        puVar4 = (undefined4 *)__xmlGenericError();
        uVar5 = 0;
        pcVar8 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar4,"Unimplemented block at %s:%d\n","xpath.c",0x1c24);
        break;
      default:
        uVar5 = 0;
      }
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar2);
      return uVar5;
    }
    xmlXPathFreeObject();
    uVar5 = 1;
  }
  return uVar5;
}
