// 功能：实现 aiot_http_recv：查询、读取或获取所需数据；调用 FUN_00036ef4、core_http_setopt、core_http_recv、core_json_value、core_str2uint，操作全局量 LAB_00040470，根据条件分支处理，包含循环遍历。
// 名称：aiot_http_recv
// 地址：0x37528
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_http_recv(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 local_40;
  uint local_3c;
  uint local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == (int *)0x0) {
    iVar1 = -0x101;
  }
  else if (param_1[1] == 0) {
    iVar1 = -0x204;
  }
  else if (*(char *)((int)param_1 + 0x45) == '\0') {
    iVar1 = -0x109;
  }
  else {
    FUN_00036ef4();
    iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    iVar1 = core_http_setopt(param_1,0xb,0x36f31);
    if ((-1 < iVar1) && (iVar1 = core_http_setopt(param_1,10,&local_28), -1 < iVar1)) {
      uVar5 = (**(code **)(*param_1 + 8))();
      do {
        uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
        uVar6 = (**(code **)(*param_1 + 8))();
        uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
        bVar4 = uVar2 <= uVar3;
        if (uVar3 == uVar2) {
          bVar4 = (uint)uVar6 <= (uint)uVar5;
        }
        if (bVar4) {
          uVar5 = (**(code **)(*param_1 + 8))();
        }
        uVar6 = (**(code **)(*param_1 + 8))();
        if ((int)((ulonglong)uVar6 >> 0x20) - (int)((ulonglong)uVar5 >> 0x20) !=
            (uint)((uint)uVar6 < (uint)uVar5) || (uint)param_1[10] <= (uint)uVar6 - (uint)uVar5) {
          return -0x408;
        }
        iVar1 = core_http_recv(param_1);
      } while (-1 < iVar1);
      if (iVar1 == -0x402) {
        local_40 = 0;
        local_3c = 0;
        local_38[0] = 0;
        iVar1 = core_json_value(iStack_24,local_20,&LAB_00040470,4,&local_40,&local_3c);
        if ((((-1 < iVar1) && (iVar1 = core_str2uint(local_40,local_3c & 0xff,local_38), -1 < iVar1)
             ) && ((local_38[0] & 0xfffffffd) == 0x4e21)) && ((code *)param_1[0x1b] != (code *)0x0))
        {
          local_38[1] = 0;
          (*(code *)param_1[0x1b])(param_1,local_38 + 1,param_1[0x1e]);
        }
        if ((code *)param_1[0x1c] != (code *)0x0) {
          local_38[1] = 2;
          local_38[2] = iStack_24;
          local_2c = local_20;
          (*(code *)param_1[0x1c])(param_1,local_38 + 1,param_1[0x1e]);
        }
        if (iStack_24 != 0) {
          (**(code **)(*param_1 + 4))();
        }
        iVar1 = 0;
        FUN_00036f12(param_1);
      }
      else {
        FUN_00036f12(param_1);
        if (iStack_24 != 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
    }
  }
  return iVar1;
}
