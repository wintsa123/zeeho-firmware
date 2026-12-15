// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_000266ac、FUN_000256e4、FUN_0001c5ac、FUN_0001fe5c，操作全局量 LAB_000268bc、LAB_0002691e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026800
// 地址：0x26800
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00026800(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 local_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar2 = param_1[3];
  uVar1 = param_1[1];
  local_38 = 0;
  if ((int)((uVar1 - uVar2) - (uint)(*param_1 < param_1[2])) < 0 !=
      (SBORROW4(uVar1,uVar2) != SBORROW4(uVar1 - uVar2,(uint)(*param_1 < param_1[2]))))
  goto LAB_000268bc;
  puVar3 = (undefined4 *)param_1[0xc];
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar3[6] == 0) {
      iVar5 = FUN_000266ac(puVar3);
      puVar3[8] = puVar3[0xc];
      puVar3[9] = puVar3[0xd];
      puVar3[10] = puVar3[0xe];
      puVar3[0xb] = puVar3[0xf];
      if (puVar3[0xb] == puVar3[3] && puVar3[10] == puVar3[2]) {
        puVar3[5] = 1;
        if (iVar5 != 0) goto LAB_0002691e;
        goto LAB_0002691a;
      }
    }
    else {
      piVar4 = (int *)*puVar3;
      if (*piVar4 != 0) {
        local_30 = 1;
        FUN_000256e4(*piVar4,&local_30);
        *piVar4 = 0;
        piVar4[1] = 0;
        iVar5 = local_30;
        if (local_30 != 0) goto LAB_0002691e;
      }
      local_30 = puVar3[8];
      uStack_2c = puVar3[9];
      uStack_28 = puVar3[10];
      uStack_24 = puVar3[0xb];
      puVar3[8] = puVar3[0xc];
      puVar3[9] = puVar3[0xd];
      puVar3[10] = puVar3[0xe];
      puVar3[0xb] = puVar3[0xf];
      puVar3[0xc] = local_30;
      puVar3[0xd] = uStack_2c;
      puVar3[0xe] = uStack_28;
      puVar3[0xf] = uStack_24;
      if (puVar3[0xb] == puVar3[3] && puVar3[10] == puVar3[2]) {
        iVar5 = 0;
        puVar3[5] = 1;
        goto LAB_0002691e;
      }
      iVar5 = FUN_0001c5ac(*puVar3,0x26b2d,puVar3);
    }
    if (iVar5 != 0) goto LAB_0002691e;
    if (puVar3[5] == 0) {
      iVar5 = FUN_0001fe5c(*puVar3,param_1,puVar3 + 8,puVar3 + 10,puVar3[2],puVar3[3]);
      if (iVar5 != 0) {
        return iVar5;
      }
LAB_000268bc:
      iVar5 = FUN_00024580(param_1,&local_38);
      if (iVar5 == 0) {
        param_1[5] = (uint)local_38;
        if (param_1[0xb] == 0) {
          iVar5 = FUN_00024458(param_1,(uint)local_38,param_1 + 8);
          return iVar5;
        }
        uVar1 = *param_1;
        param_1[8] = param_1[0xb] + uVar1;
        *param_1 = uVar1 + (uint)local_38;
        param_1[1] = param_1[1] + ((int)(uint)local_38 >> 0x1f) + (uint)CARRY4(uVar1,(uint)local_38)
        ;
      }
      return iVar5;
    }
  }
LAB_0002691a:
  iVar5 = 0;
LAB_0002691e:
  FUN_00025864(param_1);
  return iVar5;
}
