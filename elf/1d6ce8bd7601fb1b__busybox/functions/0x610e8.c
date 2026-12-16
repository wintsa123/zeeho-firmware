// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0009d07a、FUN_00060fe8、FUN_000974ac，使用字符串 "%x"，并访问全局量 LAB_0006110c，根据条件分支处理。
// 名称：FUN_000610e8
// 地址：0x610e8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000610e8(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint local_34;
  undefined4 local_30;

  iVar1 = FUN_0008b864(param_3,0x2e);
  if (iVar1 == 0) {
    iVar1 = 0;
    while( true ) {
      puVar2 = (undefined1 *)FUN_0008b864(param_3,0x3a);
      puVar4 = puVar2;
      if (puVar2 != (undefined1 *)0x0) {
        puVar4 = puVar2 + 1;
        *puVar2 = 0;
      }
      iVar3 = FUN_0009d07a(param_3,"%x",&local_34);
      if ((iVar3 != 1) || (0xff < local_34)) goto LAB_0006110c;
      *(char *)((int)param_1 + iVar1) = (char)local_34;
      if ((puVar4 == (undefined1 *)0x0) || (iVar1 = iVar1 + 1, param_2 == iVar1)) break;
      param_3 = puVar4;
    }
    iVar1 = iVar1 + 1;
  }
  else {
    iVar1 = FUN_00060fe8(&local_34,param_3,2);
    if (iVar1 == 0) {
      iVar1 = 4;
      *param_1 = local_30;
    }
    else {
LAB_0006110c:
      FUN_000974ac("\"%s\" is invalid lladdr",param_3);
      iVar1 = -1;
    }
  }
  return iVar1;
}
