// 功能：QCA6125 补丁 0x24a6c，仅在首参数为 0x80 且全局状态允许时接收消息，按类型处理并将四字记录提交到 0x11108 槽。
// 名称：FUN_000ea0ec
// 地址：0xea0ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x24a6c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ea0ec(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  puVar2 = _DAT_00024c7c;
  uVar4 = 0;
  if ((param_1 != 0x80) || (*_DAT_00024cdc != '\0')) {
    return;
  }
  puVar6 = param_4;
  if (*(char *)(param_2 + 1) == '\f') {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = isIRQinterruptsEnabled();
    }
    *_DAT_00024c7c = *_DAT_00024c7c << 1 | uVar4;
    disableIRQinterrupts();
    uVar4 = (uint)*(byte *)(_DAT_00024ce0 + 0x14);
    param_3 = (uint)*(byte *)((int)param_2 + 5);
    puVar3 = *(undefined4 **)(_DAT_00024ce0 + 0xc);
    if (param_3 == 0x18) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\x18'))
          goto LAB_00024d16;
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 < 0x19) {
      if (param_3 == 8) {
        param_3 = 0;
        if (uVar4 != 0) {
          do {
            if ((((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\b')) &&
                (*(char *)(puVar3 + 3) == *(char *)(param_2 + 3))) &&
               (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))) goto LAB_00024d16;
            puVar3 = (undefined4 *)puVar3[4];
            param_3 = param_3 + 1;
          } while (param_3 < uVar4);
        }
      }
      else if (param_3 < 9) {
        if (param_3 == 5) {
          param_3 = 0;
          if (uVar4 != 0) {
            do {
              if (((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\x05')) &&
                 (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))) goto LAB_00024d16;
              puVar3 = (undefined4 *)puVar3[4];
              param_3 = param_3 + 1;
            } while (param_3 < uVar4);
          }
        }
        else if ((param_3 == 6) && (param_3 = 0, uVar4 != 0)) {
          do {
            if ((*(char *)(puVar3 + 1) == '\f') &&
               ((*(char *)((int)puVar3 + 5) == '\x06' &&
                (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))))) {
LAB_00024d16:
              uVar7 = param_2[1];
              uVar5 = *param_2;
              uVar8 = param_2[3];
              puVar3[2] = param_2[2];
              puVar3[3] = uVar8;
              puVar3[1] = uVar7;
              *puVar3 = uVar5;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                enableIRQinterrupts((*puVar2 & 1) == 1);
              }
              *puVar2 = *puVar2 >> 1;
              return;
            }
            puVar3 = (undefined4 *)puVar3[4];
            param_3 = param_3 + 1;
          } while (param_3 < uVar4);
        }
      }
      else if (param_3 == 0xb) {
        param_3 = 0;
        if (uVar4 != 0) {
          do {
            if (((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\v')) &&
               ((*(char *)(puVar3 + 2) == *(char *)(param_2 + 2) &&
                (*(char *)((int)puVar3 + 6) == *(char *)((int)param_2 + 6))))) goto LAB_00024d16;
            puVar3 = (undefined4 *)puVar3[4];
            param_3 = param_3 + 1;
          } while (param_3 < uVar4);
        }
      }
      else if ((param_3 == 0x17) && (param_3 = 0, uVar4 != 0)) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') &&
             ((*(char *)((int)puVar3 + 5) == '\x17' &&
              (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))))) {
            uVar7 = *param_2;
            uVar5 = param_2[2];
            uVar8 = param_2[3];
            puVar3[1] = param_2[1];
            puVar3[3] = uVar8;
            *puVar3 = uVar7;
            puVar3[2] = uVar5;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts((*puVar2 & 1) == 1);
            }
            *puVar2 = *puVar2 >> 1;
            return;
          }
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 == 0x1f) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if (((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\x1f')) &&
             (*(char *)((int)puVar3 + 6) == *(char *)((int)param_2 + 6))) goto LAB_00024d16;
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 == 0x2f) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '/')) {
            if (((*(byte *)((int)puVar3 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
               (*(byte *)((int)puVar3 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
            goto LAB_00024d16;
          }
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 == 0x30) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '0')) {
            if (((*(byte *)((int)puVar3 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
               (*(byte *)((int)puVar3 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
            goto LAB_00024d16;
          }
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if ((param_3 == 0x31) && (param_3 = 0, uVar4 != 0)) {
      do {
        if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '1')) {
          if (((*(byte *)((int)puVar3 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
             (*(byte *)((int)puVar3 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
          goto LAB_00024d16;
        }
        puVar3 = (undefined4 *)puVar3[4];
        param_3 = param_3 + 1;
      } while (param_3 < uVar4);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((*puVar2 & 1) == 1);
    }
    *puVar2 = *puVar2 >> 1;
    puVar6 = puVar2;
  }
  puVar3 = (undefined4 *)
           (*(code *)*_DAT_00024d94)((code *)*_DAT_00024d94,uVar4,param_3,puVar6,param_4);
  if (puVar3 == (undefined4 *)0x0) {
    (*(code *)*_DAT_00024da0)();
    return;
  }
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  *puVar3 = *param_2;
  puVar3[1] = uVar5;
  puVar3[2] = uVar7;
  puVar3[3] = uVar8;
  (*(code *)*_DAT_00024d9c)(puVar3,_DAT_00024d98);
  return;
}
