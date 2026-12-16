// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、FUN_00018390、FUN_00035148，操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018ca8
// 地址：0x18ca8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00018ca8(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
                uint param_6)

{
  time_t tVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  tVar1 = time((time_t *)0x0);
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 4);
    do {
      while( true ) {
        puVar5 = (undefined4 *)*puVar3;
        puVar4 = (undefined4 *)puVar3[2];
        if ((int)puVar5[6] < tVar1) break;
        if ((((puVar5[2] == param_2) && (iVar2 = FUN_00018390(param_3,*puVar5), iVar2 != 0)) &&
            (*(ushort *)(puVar5 + 1) == param_4)) && ((param_6 & puVar5[5]) != 0)) {
          *param_5 = puVar5;
          return iVar2;
        }
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
      }
      FUN_00035148(param_1 + 4,puVar3,0);
      (*DAT_00075874)(*puVar5);
      (*DAT_00075874)(puVar5[3]);
      (*DAT_00075874)(puVar5);
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  return 0;
}
