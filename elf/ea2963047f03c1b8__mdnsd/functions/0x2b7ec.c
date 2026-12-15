// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003cd9c、FUN_00011e5e、FUN_00011bf4、memcpy，使用字符串 "ERROR: MakeTCP - memallocate failed"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002b7ec
// 地址：0x2b7ec
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0002b7ec(undefined4 param_1,void *param_2,int param_3,int param_4,undefined4 *param_5,
            undefined2 param_6,char *param_7,int param_8,undefined4 param_9)

{
  undefined4 *__ptr;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 local_2c [4];

  local_2c[0] = 0;
  if (param_8 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined1 *)(param_8 + 0x27c);
  }
  if ((param_4 == 0) || ((param_7 != (char *)0x0 && (*param_7 != '\0')))) {
    __ptr = malloc(0x2334);
    if (__ptr == (undefined4 *)0x0) {
      FUN_0003cd9c(0,"ERROR: MakeTCP - memallocate failed");
      return (undefined4 *)0x0;
    }
    FUN_00011e5e(__ptr,0x2334);
    *__ptr = param_1;
    uVar1 = FUN_00011bf4(param_1,param_4,local_2c,uVar5);
    __ptr[1] = uVar1;
    __ptr[0x8c0] = 0;
    __ptr[0x8c1] = param_8;
    __ptr[0x8c2] = param_9;
    uVar1 = param_5[1];
    uVar3 = param_5[2];
    uVar4 = param_5[3];
    __ptr[0x8c3] = *param_5;
    __ptr[0x8c4] = uVar1;
    __ptr[0x8c5] = uVar3;
    __ptr[0x8c6] = uVar4;
    __ptr[0x8c7] = param_5[4];
    *(undefined2 *)(__ptr + 0x8c8) = param_6;
    __ptr[0x8c9] = 0;
    *(undefined2 *)(__ptr + 0x8ca) = 0;
    __ptr[0x8cb] = 0;
    __ptr[0x8cc] = 0;
    *(undefined2 *)((int)__ptr + 0x2322) = local_2c[0];
    if (param_2 != (void *)0x0) {
      __ptr[0x8c0] = param_3 - (int)param_2;
      memcpy(__ptr + 2,param_2,param_3 - (int)param_2);
    }
    if (__ptr[1] == 0) {
      FUN_0003cd9c(0,"MakeTCPConn: unable to create TCP socket");
      free(__ptr);
    }
    else {
      FUN_000129be(__ptr[1],2,*param_5,param_8);
      uVar1 = 0;
      if (param_8 != 0) {
        uVar1 = *(undefined4 *)(param_8 + 0x150);
      }
      iVar2 = FUN_00011c02(__ptr[1],param_5,param_6,param_7,uVar1,0x2b215,__ptr);
      if (iVar2 == -0x100fd) {
        FUN_0002b214(__ptr[1],__ptr,1,0);
        return __ptr;
      }
      if (iVar2 == -0x100fb) {
        return __ptr;
      }
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"MakeTCPConn: connection failed");
      }
      FUN_0002b1f4(__ptr);
    }
  }
  else {
    FUN_0003cd9c(0,"MakeTCPConn: TLS connection being setup with NULL hostname");
  }
  return (undefined4 *)0x0;
}
