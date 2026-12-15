// 功能：实现 aiot_http_deinit：清理、释放相关资源或注销对象；调用 core_http_deinit，操作全局量 LAB_0003769e，根据条件分支处理，包含循环遍历。
// 名称：aiot_http_deinit
// 地址：0x37674
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_http_deinit(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  if ((param_1 == (undefined4 *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    uVar1 = 0xfffffeff;
  }
  else if (*(char *)((int)piVar2 + 0x45) == '\0') {
    uVar1 = 0xfffffef7;
  }
  else {
    *(undefined1 *)((int)piVar2 + 0x45) = 0;
    uVar3 = (**(code **)(*piVar2 + 8))();
    do {
      if (piVar2[0x12] == 0) goto LAB_0003769e;
      (**(code **)(*piVar2 + 0xc))(100,0);
      uVar4 = (**(code **)(*piVar2 + 8))();
    } while ((int)((ulonglong)uVar4 >> 0x20) - (int)((ulonglong)uVar3 >> 0x20) ==
             (uint)((uint)uVar4 < (uint)uVar3) && (uint)uVar4 - (uint)uVar3 < (uint)piVar2[0xc]);
    if (piVar2[0x12] == 0) {
LAB_0003769e:
      if (piVar2[4] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (piVar2[5] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (piVar2[6] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (piVar2[7] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (piVar2[0x10] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      core_http_deinit(param_1);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffbfd;
    }
  }
  return uVar1;
}
