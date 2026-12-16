// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、strlen、memcmp、FUN_0002a698、sqlite3_free，使用字符串 "remove_diacritics=1"，并访问全局量 LAB_0002a916，根据条件分支处理。
// 名称：FUN_0002a8a0
// 地址：0x2a8a0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002a8a0(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *__s;

  puVar2 = (undefined4 *)sqlite3_malloc(0x10);
  iVar4 = 7;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[1] = 1;
    if (param_1 < 1) {
      iVar4 = 0;
    }
    else {
      puVar7 = (undefined4 *)(param_2 + -4);
      iVar6 = 0;
      do {
        puVar7 = puVar7 + 1;
        __s = (char *)*puVar7;
        sVar3 = strlen(__s);
        if (sVar3 == 0x13) {
          iVar4 = memcmp("remove_diacritics=1",__s,0x13);
          if (iVar4 == 0) {
            bVar1 = true;
            puVar2[1] = 1;
            iVar4 = 0;
          }
          else {
            iVar4 = memcmp("remove_diacritics=0",__s,0x13);
            if (iVar4 != 0) goto LAB_0002a916;
            bVar1 = true;
            puVar2[1] = 0;
            iVar4 = 0;
          }
        }
        else {
          if (sVar3 < 0xb) {
LAB_0002a8f6:
            iVar4 = 1;
            goto LAB_0002a8f8;
          }
LAB_0002a916:
          iVar4 = memcmp("tokenchars=",__s,0xb);
          if (iVar4 == 0) {
            uVar5 = 1;
          }
          else {
            iVar4 = memcmp("separators=",__s,0xb);
            if (iVar4 != 0) goto LAB_0002a8f6;
            uVar5 = 0;
          }
          iVar4 = FUN_0002a698(puVar2 + 2,puVar2 + 3,uVar5,__s + 0xb,sVar3 - 0xb);
          bVar1 = iVar4 == 0;
        }
        iVar6 = iVar6 + 1;
        if (param_1 <= iVar6) {
          bVar1 = false;
        }
      } while (bVar1);
      if (iVar4 != 0) {
LAB_0002a8f8:
        sqlite3_free(puVar2[3]);
        sqlite3_free(puVar2);
        puVar2 = (undefined4 *)0x0;
      }
    }
    *param_3 = puVar2;
  }
  return iVar4;
}
