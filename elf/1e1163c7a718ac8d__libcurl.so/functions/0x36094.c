// 功能：实现 curl_mime_init：初始化、分配或创建对象并建立所需关联；调用 SUB168、FUN_0003f028，操作全局量 DAT_00075870、DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：curl_mime_init
// 地址：0x36094
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * curl_mime_init(undefined4 param_1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar2 = (undefined4 *)(*DAT_00075870)(0x48);
  puVar4 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x2d2d2d2d2d2d2d2d;
    auVar1 = auVar1 << 0x40 | auVar1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = *(undefined4 *)auVar1;
    puVar2[4] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar2[5] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar2[6] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    puVar2[7] = *(undefined4 *)auVar1;
    puVar2[8] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    iVar3 = FUN_0003f028(param_1,puVar2 + 9,0x11);
    if (iVar3 == 0) {
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
    }
    else {
      puVar4 = (undefined4 *)0x0;
      (*DAT_00075874)(puVar2);
    }
  }
  return puVar4;
}
