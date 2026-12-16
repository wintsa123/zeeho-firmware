// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 xmlSchemaNewParserCtxt、xmlSchemaSetParserErrors、xmlSchemaSetParserStructuredErrors、FUN_00079a40、FUN_00077c48，使用字符串 "xmlSchemaCreatePCtxtOnVCtxt"，并访问全局量 DAT_000b10d3，根据条件分支处理。
// 名称：FUN_00088e6c
// 地址：0x88e6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00088e6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x58) = 1;
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar1 = xmlSchemaNewParserCtxt(&DAT_000b10d3);
      *(int *)(param_1 + 0x54) = iVar1;
      if (iVar1 != 0) {
        xmlSchemaSetParserErrors
                  (iVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 4));
        xmlSchemaSetParserStructuredErrors
                  (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x10),
                   *(undefined4 *)(param_1 + 4));
        goto LAB_00088ec8;
      }
      FUN_00079a40(param_1,"xmlSchemaCreatePCtxtOnVCtxt","failed to create a temp. parser context");
    }
    else {
LAB_00088ec8:
      iVar4 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(iVar4 + 0x68) = 1;
      iVar1 = FUN_00077c48(iVar4);
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)FUN_00077160(*(undefined4 *)(iVar4 + 0x50));
        *(undefined4 **)(iVar4 + 0x1c) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(iVar4 + 0x20) = 1;
          goto LAB_00088eec;
        }
      }
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_00088eec:
    xmlHashScan(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30),&LAB_00076250_1,param_1);
    uVar2 = 0;
  }
  return uVar2;
}
