// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cdb8、FUN_00020e30、ALPN、FUN_0001aab8，使用字符串 "CONNECT tunnel: unsupported ALPN(%d) negotiat…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000327ec
// 地址：0x327ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000327ec(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  piVar2 = *(int **)(param_1 + 4);
  piVar5 = *(int **)(param_1 + 8);
  while( true ) {
    iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2,param_3,param_4);
    if ((iVar3 != 0) || (*param_4 == '\0')) {
      return iVar3;
    }
    iVar3 = *piVar5;
    *param_4 = '\0';
    if (iVar3 != 0) {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
      *param_4 = '\x01';
      return 0;
    }
    iVar3 = FUN_0001cdb8(*(undefined4 *)(param_1 + 4));
    uVar4 = 1;
    if (iVar3 != 0) {
      bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 0x312);
      if (2 < bVar1) {
        FUN_00020e30(param_2,"CONNECT tunnel: unsupported ALPN(%d) negotiated");
        return 7;
      }
      uVar4 = 0;
      if (bVar1 != 1) {
        uVar4 = 1;
      }
    }
    FUN_00020e30(param_2,"CONNECT tunnel: HTTP/1.%d negotiated",uVar4);
    iVar3 = FUN_0001aab8(param_1,param_2);
    if (iVar3 != 0) break;
    piVar2 = *(int **)(param_1 + 4);
    *piVar5 = (int)piVar2;
  }
  return iVar3;
}
