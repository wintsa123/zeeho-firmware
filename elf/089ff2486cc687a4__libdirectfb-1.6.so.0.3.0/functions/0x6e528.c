// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_mutex_lock、memcpy、direct_messages_bug、FUN_0006e12c、direct_free，使用字符串 "IDirectFBEventBuffer_GetEvent"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0006e528
// 地址：0x6e528
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e528(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar8 = *param_1;
  if (iVar8 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else if (*(char *)(iVar8 + 0x68) == '\0') {
    iVar7 = iVar8 + 0x1c;
    direct_mutex_lock(iVar7);
    iVar6 = *(int *)(iVar8 + 0x18);
    if (iVar6 != 0) {
      switch(*(undefined4 *)(iVar6 + 0x10)) {
      case 1:
        memcpy(param_2,(void *)(iVar6 + 0x10),0xec);
        break;
      case 2:
        memcpy(param_2,(void *)(iVar6 + 0x10),0x50);
        break;
      case 3:
        uVar1 = *(undefined4 *)(iVar6 + 0x14);
        uVar2 = *(undefined4 *)(iVar6 + 0x18);
        *param_2 = *(undefined4 *)(iVar6 + 0x10);
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        break;
      case 4:
        (*direct_memcpy)(param_2,iVar6 + 0x10,*(undefined4 *)(iVar6 + 0x14));
        break;
      case 5:
        uVar1 = *(undefined4 *)(iVar6 + 0x14);
        uVar2 = *(undefined4 *)(iVar6 + 0x18);
        uVar4 = *(undefined4 *)(iVar6 + 0x1c);
        *param_2 = *(undefined4 *)(iVar6 + 0x10);
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        param_2[3] = uVar4;
        uVar1 = *(undefined4 *)(iVar6 + 0x24);
        uVar2 = *(undefined4 *)(iVar6 + 0x28);
        param_2[4] = *(undefined4 *)(iVar6 + 0x20);
        param_2[5] = uVar1;
        param_2[6] = uVar2;
        break;
      case 6:
        uVar1 = *(undefined4 *)(iVar6 + 0x14);
        uVar2 = *(undefined4 *)(iVar6 + 0x18);
        uVar4 = *(undefined4 *)(iVar6 + 0x1c);
        *param_2 = *(undefined4 *)(iVar6 + 0x10);
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        param_2[3] = uVar4;
        uVar1 = *(undefined4 *)(iVar6 + 0x24);
        uVar2 = *(undefined4 *)(iVar6 + 0x28);
        uVar4 = *(undefined4 *)(iVar6 + 0x2c);
        param_2[4] = *(undefined4 *)(iVar6 + 0x20);
        param_2[5] = uVar1;
        param_2[6] = uVar2;
        param_2[7] = uVar4;
        uVar1 = *(undefined4 *)(iVar6 + 0x34);
        uVar2 = *(undefined4 *)(iVar6 + 0x38);
        uVar4 = *(undefined4 *)(iVar6 + 0x3c);
        param_2[8] = *(undefined4 *)(iVar6 + 0x30);
        param_2[9] = uVar1;
        param_2[10] = uVar2;
        param_2[0xb] = uVar4;
        uVar1 = *(undefined4 *)(iVar6 + 0x44);
        param_2[0xc] = *(undefined4 *)(iVar6 + 0x40);
        param_2[0xd] = uVar1;
        break;
      default:
        if (-1 < *direct_config << 0x1c) {
          direct_messages_bug("IDirectFBEventBuffer_GetEvent","idirectfbinputbuffer.c",0x195,
                              "unknown event class");
        }
      }
      if (*(char *)(iVar8 + 0x11c) == '\0') {
        iVar5 = *(int *)(iVar6 + 4);
        iVar3 = *(int *)(iVar6 + 8);
      }
      else {
        FUN_0006e12c(iVar8 + 0x78,*(undefined4 *)(iVar6 + 0x10),iVar6 + 0x14,0xffffffff);
        iVar5 = *(int *)(iVar6 + 4);
        iVar3 = *(int *)(iVar6 + 8);
      }
      if (iVar5 == 0) {
        *(int *)(*(int *)(iVar8 + 0x18) + 8) = iVar3;
      }
      else {
        *(int *)(iVar5 + 8) = iVar3;
      }
      if (iVar6 == *(int *)(iVar8 + 0x18)) {
        *(int *)(iVar8 + 0x18) = iVar5;
      }
      else {
        *(int *)(iVar3 + 4) = iVar5;
      }
      *(undefined4 *)(iVar6 + 4) = 0;
      *(undefined4 *)(iVar6 + 8) = 0;
      direct_free(iVar6);
      direct_mutex_unlock(iVar7);
      return 0;
    }
    direct_mutex_unlock(iVar7);
    uVar1 = 0x192fa3b5;
  }
  else {
    uVar1 = 0x192fa3ad;
  }
  return uVar1;
}
