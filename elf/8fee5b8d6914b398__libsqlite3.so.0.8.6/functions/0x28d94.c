// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、memset、memcpy，操作全局量 LAB_00028e4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028d94
// 地址：0x28d94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00028d94(undefined4 param_1,undefined1 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,void *param_9,size_t param_10,
            undefined4 *param_11)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;

  if (param_3 == 0 && param_4 == 0) {
    puVar1 = (undefined4 *)sqlite3_malloc(param_10 + 0x74);
    if (puVar1 == (undefined4 *)0x0) {
      return 7;
    }
    memset(puVar1 + 1,0,0x5c);
    *puVar1 = param_1;
    *(undefined1 *)(puVar1 + 1) = param_2;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[6] = param_7;
    puVar1[7] = param_8;
    if (param_10 != 0xffffffec) {
      puVar1[10] = puVar1 + 0x18;
      puVar1[0xb] = param_10;
      *(undefined1 *)((int)puVar1 + 5) = 1;
      pvVar2 = memcpy(puVar1 + 0x18,param_9,param_10);
      puVar3 = (undefined4 *)((int)pvVar2 + param_10);
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[3] = 0;
      puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      goto LAB_00028e4c;
    }
  }
  else {
    puVar1 = (undefined4 *)sqlite3_malloc(0x60);
    if (puVar1 == (undefined4 *)0x0) {
      return 7;
    }
    memset(puVar1 + 1,0,0x5c);
    *puVar1 = param_1;
    *(undefined1 *)(puVar1 + 1) = param_2;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[6] = param_7;
    puVar1[7] = param_8;
  }
  puVar1[8] = param_3 + -1;
  puVar1[9] = param_4 + -1 + (uint)(param_3 != 0);
LAB_00028e4c:
  *param_11 = puVar1;
  return 0;
}
