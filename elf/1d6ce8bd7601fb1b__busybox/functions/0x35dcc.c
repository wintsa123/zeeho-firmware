// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e82a、FUN_0009d060、FUN_0008074c、FUN_0001dac8、FUN_0008a950，使用字符串 "%s %s/%s %9llu %4u-%02u-%02u %02u:%02u:%02u %…"，并访问全局量 LAB_000aca14，根据条件分支处理。
// 名称：FUN_00035dcc
// 地址：0x35dcc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00035dcc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;

  FUN_0009e82a(param_1 + 9,&local_3c);
  puVar2 = (undefined1 *)param_1[2];
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = auStack_4c;
    FUN_0009d060(auStack_4c,&LAB_000aca14,param_1[6]);
  }
  iVar3 = param_1[3];
  if (iVar3 == 0) {
    iVar3 = FUN_0008074c(param_1[7]);
  }
  uVar1 = FUN_0001dac8(param_1[8]);
  FUN_0008a950("%s %s/%s %9llu %4u-%02u-%02u %02u:%02u:%02u %s",uVar1,puVar2,iVar3,param_1[4],
               param_1[5],local_28 + 0x76c,local_2c + 1,local_30,local_34,local_38,local_3c,*param_1
              );
  if (param_1[1] != 0) {
    FUN_0008a950(" -> %s");
  }
  thunk_FUN_0008f50c(10);
  return;
}
