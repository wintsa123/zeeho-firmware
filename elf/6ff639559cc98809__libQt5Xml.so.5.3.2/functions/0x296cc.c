// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029338、FUN_00028030、FUN_00029d60、operator_delete、FUN_00023594，使用字符串 "unexpected end of file"，并访问全局量 LAB_000297b8，根据条件分支处理。
// 名称：FUN_000296cc
// 地址：0x296cc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000296cc(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = *(ushort *)(param_1 + 0x26);
  if (param_2 == 0) {
    iVar2 = FUN_00029338();
    if (iVar2 == 0) {
      if ((param_3 == 0) || ((undefined4 *)param_1[0x17] != &QArrayData::shared_null))
      goto LAB_000297b8;
      uVar3 = 0;
      goto LAB_0002971e;
    }
LAB_000296e8:
    iVar2 = FUN_00028030(param_1);
    if (iVar2 == 0) {
      if ((param_3 == 0) || ((undefined4 *)param_1[0x17] != &QArrayData::shared_null))
      goto LAB_000297b8;
      uVar3 = 1;
      goto LAB_0002971e;
    }
  }
  else if (param_2 == 1) goto LAB_000296e8;
  do {
    if ((*(ushort *)(param_1 + 0x26) | 1) == 0xffff) {
      if (((uVar1 | 1) != 0xffff) && (param_3 != 0)) {
        local_20 = 0;
        uStack_1c = 0;
        uVar3 = 2;
        goto LAB_0002971e;
      }
      if ((*(int *)(*param_1 + 4) == 0) || ((undefined4 *)param_1[0x17] == &QArrayData::shared_null)
         ) {
        if (param_1[0x1f] != 0) {
          pvVar4 = (void *)param_1[0x1d];
          if (pvVar4 != (void *)0x0) {
            FUN_00029d60(pvVar4);
            operator_delete(pvVar4);
          }
          param_1[0x1d] = 0;
          iVar2 = (**(code **)(*(int *)param_1[0x1f] + 0x10))();
          if (iVar2 == 0) {
            (**(code **)(*(int *)param_1[0x1f] + 0x34))(&local_20);
            FUN_00023594(param_1,&local_20);
            FUN_00021dbe(&local_20);
            return 0;
          }
        }
        return 1;
      }
      FUN_00021b1a(&local_20,"unexpected end of file");
      FUN_00021b64(&local_28,local_20,uStack_1c);
      FUN_00023594(param_1,&local_28);
      FUN_00021dbe(&local_28);
      goto LAB_000297b8;
    }
    iVar2 = FUN_0002793c(param_1);
  } while (iVar2 != 0);
  if ((param_3 == 0) || ((undefined4 *)param_1[0x17] != &QArrayData::shared_null)) {
LAB_000297b8:
    FUN_0002a918(param_1);
    return 0;
  }
  uVar3 = 2;
  local_28 = 0;
  uStack_24 = 0;
LAB_0002971e:
  FUN_00024560(param_1,0,0,uVar3);
  return param_3;
}
