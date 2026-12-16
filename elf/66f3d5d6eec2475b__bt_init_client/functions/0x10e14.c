// 功能：内部函数：中止执行流程或报告断言失败；调用 printf、spbt::SPBlueTooth::GetInstance、FUN_000111e8、FUN_00011a38、FUN_000117b8，使用字符串 "[BT-INIT-CLIENT] [%s] %s in "，并访问全局量 DAT_000230f4，根据条件分支处理。
// 名称：FUN_00010e14
// 地址：0x10e14
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

undefined4 FUN_00010e14(int param_1,int param_2)

{
  int iVar1;
  int local_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];

  printf("[BT-INIT-CLIENT] [%s] %s in\n","bt_init_client.cpp","main");
  DAT_000230f4 = (SPBlueTooth *)spbt::SPBlueTooth::GetInstance();
  FUN_000111e8(auStack_1c);
  FUN_00011a38(auStack_28);
  FUN_000117b8(auStack_34);
  if (param_1 < 2) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"main",0x16a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_000230f8 = *(undefined4 *)(param_2 + 4);
  if (DAT_000230f4 != (SPBlueTooth *)0x0) {
    local_38 = 3;
    iVar1 = (**(code **)(*(int *)DAT_000230f4 + 0x50))(DAT_000230f4,&local_38);
    if (iVar1 != 0) {
      printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
             ,"main",0x174);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (local_38 == 0) {
      puts("[BT-INIT-CLIENT] Good job! bt is enabled ! So break!");
    }
    else {
      sem_init((sem_t *)&DAT_000230e4,1,0);
      iVar1 = sem_init((sem_t *)&DAT_000230e4,1,0);
      if (iVar1 == -1) {
        puts("[BT-INIT-CLIENT] Error: sem_init failed");
      }
      else {
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_1c);
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_34);
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_28);
        puts("[BT-INIT-CLIENT] register service");
        (**(code **)(*(int *)DAT_000230f4 + 0x14))(DAT_000230f4,DAT_000230f8);
        puts("[BT-INIT-CLIENT] bt init service");
        (**(code **)(*(int *)DAT_000230f4 + 0x84))(DAT_000230f4);
        puts("[BT-INIT-CLIENT] bt enable service");
        puts("[BT-INIT-CLIENT] bt wait callback!");
        sem_wait((sem_t *)&DAT_000230e4);
      }
    }
  }
  sem_destroy((sem_t *)&DAT_000230e4);
  printf("[BT-INIT-CLIENT] [%s] %s out\n","bt_init_client.cpp","main");
  spbt::SPBlueTooth::ReleaseInstance(DAT_000230f4);
  FUN_000117dc(auStack_34);
  FUN_00011a5c(auStack_28);
  FUN_0001120c(auStack_1c);
  return 0;
}
