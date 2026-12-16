// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy、memcmp，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_000174da，根据条件分支处理。
// 名称：FUN_000173d8
// 地址：0x173d8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000173d8(int param_1,char *param_2,string *param_3)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  size_t *psVar4;
  uint uVar5;
  int iVar6;
  char *unaff_r5;
  size_t *unaff_r8;
  uint uVar7;
  uint local_44;
  size_t *local_40;
  uint local_3c;
  size_t local_38 [5];

  local_40 = local_38;
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    __n = strlen(param_2);
    local_44 = __n;
    if (__n < 0x10) {
      psVar4 = local_38;
      if (__n == 1) {
        local_38[0] = CONCAT31(local_38[0]._1_3_,*param_2);
      }
      else if (__n != 0) {
        goto LAB_000174da;
      }
    }
    else {
      psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      local_40 = psVar4;
LAB_000174da:
      memcpy(psVar4,param_2,__n);
      psVar4 = local_40;
    }
    unaff_r8 = local_40;
    uVar1 = local_44;
    *(undefined1 *)((int)psVar4 + local_44) = 0;
    local_3c = local_44;
    if (*(int *)(param_1 + 0x128) != 0) {
      iVar6 = *(int *)(param_1 + 0x128);
      iVar3 = param_1 + 0x124;
      do {
        uVar7 = *(uint *)(iVar6 + 0x14);
        uVar5 = uVar7;
        if (uVar1 <= uVar7) {
          uVar5 = uVar1;
        }
        if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(iVar6 + 0x10),unaff_r8,uVar5), iVar2 == 0)) {
          iVar2 = uVar7 - uVar1;
        }
        if (iVar2 < 0) {
          iVar2 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar2 = *(int *)(iVar6 + 8);
          iVar3 = iVar6;
        }
        iVar6 = iVar2;
      } while (iVar2 != 0);
      if (param_1 + 0x124 != iVar3) {
        uVar7 = *(uint *)(iVar3 + 0x14);
        uVar5 = uVar1;
        if (uVar7 <= uVar1) {
          uVar5 = uVar7;
        }
        if ((uVar5 == 0) || (iVar3 = memcmp(unaff_r8,*(void **)(iVar3 + 0x10),uVar5), iVar3 == 0)) {
          iVar3 = uVar1 - uVar7;
        }
        if (-1 < iVar3) {
          if (unaff_r8 != local_38) {
            operator_delete(unaff_r8);
          }
          std::__cxx11::string::_M_assign(param_3);
          return 0;
        }
      }
    }
    unaff_r5 = param_2;
    if (unaff_r8 == local_38) goto LAB_000174a0;
  }
  operator_delete(unaff_r8);
LAB_000174a0:
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "getStreamTypeByName",0x1aa,"Track[%s] stream type not found\n",unaff_r5);
  return 0;
}
