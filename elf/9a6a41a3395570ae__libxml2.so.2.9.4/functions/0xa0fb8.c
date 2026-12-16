// 功能：实现 xmlSchemaSAXPlug：处理相关业务逻辑；调用 memset、FUN_0009945c，操作全局量 LAB_00093b54_1、LAB_0008ba98_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaSAXPlug
// 地址：0xa0fb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlSchemaSAXPlug(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;

  if (param_1 != 0 && (param_2 != (undefined4 *)0x0 && param_3 != (int *)0x0)) {
    piVar5 = (int *)*param_2;
    if (piVar5 == (int *)0x0) {
      puVar1 = (undefined4 *)(*xmlMalloc)(0x98);
      if (puVar1 != (undefined4 *)0x0) {
        memset(puVar1 + 3,0,0x8c);
        *puVar1 = 0xdc43ba21;
        puVar1[0x25] = param_1;
        puVar1[1] = param_2;
        puVar1[2] = 0;
        puVar1[4] = param_1;
        puVar1[0x22] = 0xa0c15;
        puVar1[0x23] = &LAB_00093b54_1;
        puVar1[0x20] = 0xdeedbeaf;
        puVar1[0x16] = 0x93e55;
        puVar1[0x17] = 0x93e55;
        puVar1[0x1e] = 0x93dbd;
        puVar1[0x15] = &LAB_0008ba98_1;
        *param_3 = param_1;
        goto LAB_000a1148;
      }
    }
    else if ((piVar5[0x1b] == -0x21124151) &&
            ((((piVar5[0x1d] != 0 || (piVar5[0x1e] != 0)) ||
              ((piVar5[0xe] == 0 && (piVar5[0xf] == 0)))) &&
             (puVar1 = (undefined4 *)(*xmlMalloc)(0x98), puVar1 != (undefined4 *)0x0)))) {
      memset(puVar1 + 3,0,0x8c);
      iVar2 = *piVar5;
      puVar1[0x25] = param_1;
      puVar1[1] = param_2;
      puVar1[2] = piVar5;
      *puVar1 = 0xdc43ba21;
      puVar1[0x20] = 0xdeedbeaf;
      if (iVar2 != 0) {
        puVar1[5] = &LAB_0008a37c_1;
      }
      if (piVar5[1] != 0) {
        puVar1[6] = &LAB_0008a39c_1;
      }
      if (piVar5[2] != 0) {
        puVar1[7] = &LAB_0008a3b0_1;
      }
      if (piVar5[3] != 0) {
        puVar1[8] = &LAB_0008a3c4_1;
      }
      if (piVar5[4] != 0) {
        puVar1[9] = &LAB_0008a3f8_1;
      }
      if (piVar5[5] != 0) {
        puVar1[10] = &LAB_0008a40c_1;
      }
      if (piVar5[6] != 0) {
        puVar1[0xb] = &LAB_0008a434_1;
      }
      if (piVar5[7] != 0) {
        puVar1[0xc] = &LAB_0008a474_1;
      }
      if (piVar5[8] != 0) {
        puVar1[0xd] = &LAB_0008b53c_1;
      }
      if (piVar5[9] != 0) {
        puVar1[0xe] = &LAB_0008a454_1;
      }
      if (piVar5[10] != 0) {
        puVar1[0xf] = &LAB_0008a494_1;
      }
      if (piVar5[0xb] != 0) {
        puVar1[0x10] = &LAB_0008a4b4_1;
      }
      if (piVar5[0xc] != 0) {
        puVar1[0x11] = &LAB_0008a4c4_1;
      }
      if (piVar5[0xd] != 0) {
        puVar1[0x12] = &LAB_0008a4d4_1;
      }
      if (piVar5[0x13] != 0) {
        puVar1[0x18] = &LAB_0008a4e4_1;
      }
      if (piVar5[0x14] != 0) {
        puVar1[0x19] = &LAB_0008a4f4_1;
      }
      if (piVar5[0x15] != 0) {
        puVar1[0x1a] = &LAB_0008ba30_1;
      }
      if (piVar5[0x16] != 0) {
        puVar1[0x1b] = &LAB_0008b9f4_1;
      }
      if (piVar5[0x17] != 0) {
        puVar1[0x1c] = &LAB_0008b9b8_1;
      }
      if (piVar5[0x18] != 0) {
        puVar1[0x1d] = &LAB_0008a420_1;
      }
      if (piVar5[0x1a] != 0) {
        puVar1[0x1f] = &LAB_0008a3d8_1;
      }
      iVar2 = piVar5[0x12];
      puVar3 = &LAB_00093eec_1;
      puVar1[0x16] = &LAB_00093eec_1;
      if ((iVar2 != 0) && (iVar2 != piVar5[0x11])) {
        puVar3 = &LAB_00093ec0_1;
      }
      puVar1[0x17] = puVar3;
      puVar1[3] = param_3;
      puVar1[0x1e] = &DAT_00093e29;
      puVar1[0x15] = &LAB_0008bab4_1;
      puVar1[0x22] = 0xa0e1d;
      puVar1[0x23] = &DAT_00093bdd;
      puVar1[4] = *param_3;
      *param_3 = (int)puVar1;
LAB_000a1148:
      uVar4 = *(uint *)(param_1 + 0x98);
      *param_2 = puVar1 + 5;
      *(undefined4 **)(param_1 + 0x24) = puVar1 + 5;
      *(uint *)(param_1 + 0x98) = uVar4 | 1;
      FUN_0009945c(param_1);
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}
