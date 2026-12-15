// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN_0008b738、FUN_0008b11c、FUN_0008dcbc，使用字符串 "\'"，并访问全局量 DAT_000c6c88，根据条件分支处理。
// 名称：FUN_0008fa80
// 地址：0x8fa80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008fa80(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_2c [2];

  iVar4 = 0;
  local_2c[0] = 0;
  uVar1 = xmlStrdup(&DAT_000c6c88);
  *param_2 = uVar1;
  if (0 < param_4) {
    puVar5 = param_3;
    do {
      uVar1 = xmlStrcat(uVar1,"\'");
      puVar3 = puVar5 + 1;
      puVar5 = (undefined4 *)*puVar5;
      *param_2 = uVar1;
      uVar1 = FUN_0008b738(*puVar5);
      iVar2 = FUN_0008b11c(puVar5[1],uVar1,local_2c);
      if (iVar2 == 0) {
        uVar1 = xmlStrcat(*param_2,local_2c[0]);
        *param_2 = uVar1;
      }
      else {
        if (param_1 != 0) {
          FUN_0008dcbc(param_1,"xmlSchemaFormatIDCKeySequence","failed to compute a canonical value"
                      );
        }
        uVar1 = xmlStrcat(*param_2,&DAT_000c8264);
        *param_2 = uVar1;
      }
      if (iVar4 < param_4 + -1) {
        uVar1 = xmlStrcat(uVar1,&DAT_000d3064);
        *param_2 = uVar1;
      }
      else {
        uVar1 = xmlStrcat(uVar1,"\'");
        *param_2 = uVar1;
      }
      if (local_2c[0] != 0) {
        (*xmlFree)();
        local_2c[0] = 0;
      }
      iVar4 = iVar4 + 1;
      uVar1 = *param_2;
      puVar5 = puVar3;
    } while (puVar3 != param_3 + param_4);
  }
  uVar1 = xmlStrcat(uVar1,&DAT_000d41cc);
  *param_2 = uVar1;
  return;
}
