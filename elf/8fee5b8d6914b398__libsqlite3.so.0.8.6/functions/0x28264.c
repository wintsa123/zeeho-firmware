// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020150、FUN_00027b68、FUN_000280d4、FUN_00026098，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028264
// 地址：0x28264
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00028264(undefined4 param_1,undefined4 *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_3 != (char *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      puVar4 = param_2;
      do {
        if ((puVar4[2] & 0x2008) != 0) {
          return 0;
        }
        puVar4 = (undefined4 *)puVar4[0xc];
      } while (puVar4 != (undefined4 *)0x0);
    }
    if (param_2[0xe] == 0) {
      iVar5 = 0;
      cVar1 = *param_3;
      uVar3 = param_4;
      while (cVar1 == '\x1c') {
        iVar2 = FUN_00028264(param_1,param_2,*(undefined4 *)(param_3 + 0x10),param_4,uVar3);
        param_3 = *(char **)(param_3 + 0xc);
        iVar5 = iVar5 + iVar2;
        cVar1 = *param_3;
      }
      if (-1 < *(int *)(param_3 + 4) << 0x1f) {
        iVar2 = FUN_00020150(param_3,3,param_4);
        if (iVar2 == 0) {
          return iVar5;
        }
        do {
          uVar3 = FUN_00027b68(param_1,param_3,0);
          uVar3 = FUN_000280d4(param_1,uVar3,param_4,*param_2);
          uVar3 = FUN_00026098(param_1,param_2[8],uVar3);
          param_2[8] = uVar3;
          param_2 = (undefined4 *)param_2[0xc];
        } while (param_2 != (undefined4 *)0x0);
        return iVar5 + 1;
      }
    }
  }
  return 0;
}
