// 功能：实现 sqlite3_close_v2：清理、释放相关资源或注销对象；调用 block、FUN_000346c4、FUN_00031f9c、sqlite3_mutex_enter、FUN_0001f49c，操作全局量 LAB_000558f8，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_close_v2
// 地址：0x559b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00055948) */
/* WARNING: Removing unreachable block (ram,0x00055974) */
/* WARNING: Removing unreachable block (ram,0x0005594c) */

undefined4 sqlite3_close_v2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  if (param_1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x54);
  if ((iVar3 != -0xfc486fa && (iVar3 != 0x4b771290 && iVar3 != -0x5fd65969)) &&
     (iVar3 = FUN_000346c4(), iVar3 == 0)) {
    uVar2 = FUN_00031f9c(0x21e88);
    return uVar2;
  }
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if ((int)((uint)*(byte *)(param_1 + 0x4c) << 0x1c) < 0) {
    (**(code **)(param_1 + 0xb8))(8,*(undefined4 *)(param_1 + 0xbc),param_1,0,param_4);
  }
  FUN_0001f49c(param_1);
  iVar3 = *(int *)(param_1 + 0x14);
  if (0 < iVar3) {
    iVar7 = 0;
    do {
      while ((iVar4 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 0x10 + 0xc), iVar4 != 0 &&
             (piVar6 = *(int **)(iVar4 + 0x10), piVar6 != (int *)0x0))) {
        do {
          iVar3 = piVar6[2];
          if ((int)((uint)*(byte *)(iVar3 + 0x2a) << 0x1b) < 0) {
            piVar5 = (int *)(iVar3 + 0x38);
            for (piVar1 = *(int **)(iVar3 + 0x38); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[6])
            {
              if (param_1 == *piVar1) {
                *piVar5 = piVar1[6];
                FUN_0001d20c();
                piVar6 = (int *)*piVar6;
                goto joined_r0x000558ee;
              }
              piVar5 = piVar1 + 6;
            }
          }
          piVar6 = (int *)*piVar6;
joined_r0x000558ee:
        } while (piVar6 != (int *)0x0);
        iVar3 = *(int *)(param_1 + 0x14);
        iVar7 = iVar7 + 1;
        if (iVar3 <= iVar7) goto LAB_000558f8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
LAB_000558f8:
  piVar6 = *(int **)(param_1 + 0x148);
joined_r0x000558fc:
  do {
    if (piVar6 == (int *)0x0) {
      FUN_0001d230(param_1);
      FUN_0001f4d0(param_1);
      FUN_0001d264(param_1,0x44);
      *(undefined4 *)(param_1 + 0x54) = 0x64cffc7f;
      FUN_000555b0(param_1);
      return 0;
    }
    iVar3 = *(int *)(piVar6[2] + 0x10);
    if (iVar3 != 0) {
      piVar5 = (int *)(iVar3 + 0x38);
      for (piVar1 = *(int **)(iVar3 + 0x38); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[6]) {
        if (param_1 == *piVar1) {
          *piVar5 = piVar1[6];
          FUN_0001d20c();
          piVar6 = (int *)*piVar6;
          goto joined_r0x000558fc;
        }
        piVar5 = piVar1 + 6;
      }
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
