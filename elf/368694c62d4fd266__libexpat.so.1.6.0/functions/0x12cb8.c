// 功能：内部函数：作为内部辅助例程执行数据处理；调用 XmlSizeOfUnknownEncoding，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012cb8
// 地址：0x12cb8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012cb8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uStack_428;
  undefined4 local_424 [256];
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;

  puVar2 = &uStack_428;
  pcVar3 = *(code **)(param_1 + 0x7c);
  if (pcVar3 != (code *)0x0) {
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0xffffffff;
    } while (puVar2 != local_424 + 0xff);
    local_20 = 0;
    local_24 = 0;
    local_1c = (code *)0x0;
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0xf8),param_2,local_424);
    if (iVar1 != 0) {
      pcVar3 = *(code **)(param_1 + 0xc);
      XmlSizeOfUnknownEncoding();
      iVar1 = (*pcVar3)();
      *(int *)(param_1 + 0xf0) = iVar1;
      if (iVar1 == 0) {
        if (local_1c == (code *)0x0) {
          return 1;
        }
        (*local_1c)(local_24);
        return 1;
      }
      if (*(char *)(param_1 + 0xec) == '\0') {
        pcVar3 = XmlInitUnknownEncoding;
      }
      else {
        pcVar3 = XmlInitUnknownEncodingNS;
      }
      iVar1 = (*pcVar3)(iVar1,local_424,local_20,local_24);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x90) = iVar1;
        *(undefined4 *)(param_1 + 0xf4) = local_24;
        *(code **)(param_1 + 0xfc) = local_1c;
        return 0;
      }
    }
    if (local_1c != (code *)0x0) {
      (*local_1c)(local_24);
    }
  }
  return 0x12;
}
