// 功能：实现 gzvprintf：处理相关业务逻辑；调用 FUN_4215cba4、FUN_4215cda0、memset、CARRY4、vsnprintf，操作全局量 LAB_4215d226、LAB_4215d1c6，根据条件分支处理，包含循环遍历。
// 名称：gzvprintf
// 地址：0x4215d198
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint gzvprintf(int param_1,char *param_2,__gnuc_va_list param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *__s;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) || (*(int *)(param_1 + 0x5c) != 0)) {
    return 0xfffffffe;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar4 = FUN_4215cba4(), iVar4 == -1)) goto LAB_4215d226;
  if (*(int *)(param_1 + 0x58) == 0) {
LAB_4215d1c6:
    iVar4 = *(int *)(param_1 + 0x68);
    if (iVar4 == 0) goto LAB_4215d216;
    iVar5 = *(int *)(param_1 + 100);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x50);
    iVar4 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar5 = FUN_4215cda0(param_1);
      if (iVar5 == -1) goto LAB_4215d226;
      if (uVar2 != 0 || iVar4 != 0) goto LAB_4215d248;
      goto LAB_4215d1c6;
    }
    if (uVar2 != 0 || iVar4 != 0) {
LAB_4215d248:
      bVar1 = true;
      do {
        uVar7 = *(uint *)(param_1 + 0x1c);
        if (iVar4 < (int)(uint)(uVar2 < *(uint *)(param_1 + 0x1c))) {
          uVar7 = uVar2;
        }
        if (bVar1) {
          memset(*(void **)(param_1 + 0x24),0,uVar7);
        }
        uVar3 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 0x68) = uVar7;
        *(uint *)(param_1 + 8) = uVar3 + uVar7;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar7);
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
        iVar5 = FUN_4215cda0(param_1);
        bVar1 = false;
        if (iVar5 == -1) goto LAB_4215d226;
        bVar8 = uVar2 < uVar7;
        uVar2 = uVar2 - uVar7;
        iVar4 = iVar4 - (uint)bVar8;
      } while (uVar2 != 0 || iVar4 != 0);
      goto LAB_4215d1c6;
    }
LAB_4215d216:
    iVar5 = *(int *)(param_1 + 0x24);
    iVar4 = 0;
    *(int *)(param_1 + 100) = iVar5;
  }
  __s = (char *)(iVar5 + iVar4);
  __s[*(int *)(param_1 + 0x1c) + -1] = '\0';
  uVar2 = vsnprintf(__s,*(size_t *)(param_1 + 0x1c),param_2,param_3);
  if (uVar2 != 0) {
    uVar7 = *(uint *)(param_1 + 0x1c);
    if ((uVar7 <= uVar2) || (__s[uVar7 - 1] != '\0')) {
      return 0;
    }
    uVar3 = *(uint *)(param_1 + 8);
    uVar6 = *(int *)(param_1 + 0x68) + uVar2;
    *(uint *)(param_1 + 0x68) = uVar6;
    *(uint *)(param_1 + 8) = uVar3 + uVar2;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    if (uVar7 <= uVar6) {
      *(uint *)(param_1 + 0x68) = uVar7;
      iVar4 = FUN_4215cda0(param_1);
      if (iVar4 == -1) {
LAB_4215d226:
        return *(uint *)(param_1 + 0x5c);
      }
      memcpy(*(void **)(param_1 + 0x24),
             (void *)(*(int *)(param_1 + 0x1c) + (int)*(void **)(param_1 + 0x24)),uVar6 - uVar7);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(param_1 + 0x68) = uVar6 - uVar7;
    }
  }
  return uVar2;
}
