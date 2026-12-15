// 功能：实现 gzwrite：处理相关业务逻辑；调用 FUN_0001736c、FUN_00017e94、FUN_00017ff8、memcpy、CARRY4，使用字符串 "requested length does not fit in int"，根据条件分支处理，包含循环遍历。
// 名称：gzwrite
// 地址：0x18070
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint gzwrite(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint __n;
  undefined8 uVar5;

  if (((param_1 != 0) && (*(int *)(param_1 + 0x10) == 0x79b1)) && (*(int *)(param_1 + 0x5c) == 0)) {
    if ((int)param_3 < 0) {
      FUN_0001736c(param_1,0xfffffffd,"requested length does not fit in int");
    }
    else if (param_3 != 0) {
      pvVar2 = param_2;
      if (*(int *)(param_1 + 0x1c) == 0) {
        uVar5 = FUN_00017e94();
        pvVar2 = (void *)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == -1) {
          return 0;
        }
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(param_1 + 0x58) = 0;
        iVar1 = FUN_00017ff8(param_1,pvVar2,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54));
        if (iVar1 == -1) {
          return 0;
        }
      }
      uVar4 = param_3;
      if (param_3 < *(uint *)(param_1 + 0x1c)) {
        do {
          if (*(int *)(param_1 + 0x68) == 0) {
            *(int *)(param_1 + 100) = *(int *)(param_1 + 0x24);
          }
          pvVar2 = (void *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x68));
          __n = *(int *)(param_1 + 0x1c) - ((int)pvVar2 - *(int *)(param_1 + 0x24));
          if (uVar4 <= __n) {
            __n = uVar4;
          }
          memcpy(pvVar2,param_2,__n);
          uVar3 = *(uint *)(param_1 + 8);
          uVar4 = uVar4 - __n;
          *(uint *)(param_1 + 8) = uVar3 + __n;
          *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,__n);
          *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + __n;
          if (uVar4 == 0) {
            return param_3;
          }
          iVar1 = FUN_00017f38(param_1,0);
          param_2 = (void *)((int)param_2 + __n);
        } while (iVar1 != -1);
      }
      else if ((*(int *)(param_1 + 0x68) == 0) || (iVar1 = FUN_00017f38(param_1,0), iVar1 != -1)) {
        uVar4 = *(uint *)(param_1 + 8);
        *(void **)(param_1 + 100) = param_2;
        *(uint *)(param_1 + 0x68) = param_3;
        *(uint *)(param_1 + 8) = uVar4 + param_3;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,param_3);
        iVar1 = FUN_00017f38(param_1,0);
        if (iVar1 != -1) {
          return param_3;
        }
      }
    }
  }
  return 0;
}
