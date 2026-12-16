// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000225b4、FUN_00022510、FUN_000225fc、FUN_000223c0，操作全局量 LAB_000227bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022720
// 地址：0x22720
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00022720(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  float local_50 [11];

  if ((int *)*param_2 == (int *)0x0) {
    return 0;
  }
  piVar4 = (int *)*param_2;
  do {
    iVar1 = FUN_000225b4(param_1,piVar4[6],param_2[2],param_2[3],&local_5c);
    if (iVar1 != 0) {
      return 0x10b;
    }
    FUN_00022510(param_1,piVar4,local_5c,auStack_58);
    uVar2 = (uint)*(byte *)(param_1 + 0x14);
    if (uVar2 != 0) {
      iVar1 = param_3;
      puVar3 = auStack_58;
      do {
        if (*(char *)(param_1 + 0x15) == '\x01') {
          if ((*(int *)(iVar1 + 8) < *(int *)(puVar3 + 8)) ||
             (*(int *)(puVar3 + 0xc) < *(int *)(iVar1 + 0xc))) {
LAB_000227bc:
            FUN_000225fc(uVar2,*(char *)(param_1 + 0x15),auStack_58,param_3);
            FUN_000223c0(param_1 + 0x14,*(undefined1 *)(param_1 + 0x16),piVar4 + 5,piVar4[6],
                         auStack_58,local_5c);
            break;
          }
        }
        else if ((*(float *)(iVar1 + 8) < *(float *)(puVar3 + 8)) ||
                (*(float *)(puVar3 + 0xc) < *(float *)(iVar1 + 0xc))) goto LAB_000227bc;
        iVar1 = iVar1 + 8;
        puVar3 = puVar3 + 8;
      } while (param_3 + uVar2 * 8 != iVar1);
    }
    if ((int *)*piVar4 == (int *)0x0) {
      return 0;
    }
    param_2 = piVar4;
    piVar4 = (int *)*piVar4;
  } while( true );
}
