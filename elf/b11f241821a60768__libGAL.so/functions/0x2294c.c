// 功能：实现 gcoSURF_ConstructWrapper：处理相关业务逻辑；调用 gcoOS_Allocate、gcoOS_DebugStatus2Name、memset，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_ConstructWrapper
// 地址：0x2294c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_ConstructWrapper(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_1c [2];

  local_1c[0] = (void *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -1;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    DAT_00055534 = DAT_00055534 + 1;
    iVar1 = gcoOS_Allocate(0,0x218,local_1c);
    if (iVar1 < 0) {
      gcoOS_DebugStatus2Name();
      DAT_00055534 = DAT_00055534 + 1;
      return iVar1;
    }
    iVar1 = 0;
    puVar2 = memset(local_1c[0],0,0x218);
    puVar2[0x7a] = 0;
    *puVar2 = 0x46525553;
    DAT_00055534 = DAT_00055534 + 1;
    puVar2[0x1b] = 8;
    puVar2[0x80] = 1;
    puVar2[0x1f] = 1;
    puVar2[0x84] = 1;
    puVar2[0x21] = 0xffffffff;
    puVar2[0x22] = 0xffffffff;
    puVar2[0x23] = 0xffffffff;
    *param_2 = puVar2;
  }
  return iVar1;
}
