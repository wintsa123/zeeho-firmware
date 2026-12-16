// 功能：实现 jinit_arith_decoder：处理相关业务逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jinit_arith_decoder
// 地址：0x40318
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_arith_decoder(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0xc0,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = 0x3f6fd;
  memset(puVar1 + 0xf,0,0x80);
  *(undefined1 *)(puVar1 + 0x2f) = 0x71;
  if (*(int *)(param_1 + 0xdc) != 0) {
    pvVar2 = (void *)(*(code *)**(undefined4 **)(param_1 + 4))
                               (param_1,1,*(int *)(param_1 + 0x24) << 8);
    *(void **)(param_1 + 0xa0) = pvVar2;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        pvVar2 = memset(pvVar2,0xff,0x100);
        pvVar2 = (void *)((int)pvVar2 + 0x100);
      } while (iVar3 < *(int *)(param_1 + 0x24));
    }
  }
  return;
}
