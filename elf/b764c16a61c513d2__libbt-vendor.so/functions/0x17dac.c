// 功能：实现 userial_recv_rawdata_hook：查询、读取或获取所需数据；调用 write、__errno_location、RtbAllocate、memcpy、RtbQueueTail，操作全局量 DAT_0003b580、DAT_0003b420，根据条件分支处理，包含循环遍历。
// 名称：userial_recv_rawdata_hook
// 地址：0x17dac
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_recv_rawdata_hook(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  byte bVar6;
  size_t __n;
  uint uVar7;

  if (param_2 == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = DAT_0003b580 & 1;
  }
  if (bVar6 != 0) {
    uVar7 = 0;
    __n = param_2;
    do {
      while (sVar2 = write(DAT_0003b420,(void *)((int)param_1 + uVar7),__n), sVar2 == -1) {
        piVar1 = __errno_location();
        if (*piVar1 != 4) goto LAB_00017e0e;
      }
      if (sVar2 == 0) {
LAB_00017e0e:
        if (DAT_0003b580 == 0) {
          return;
        }
        goto LAB_00015388;
      }
      __n = __n - sVar2;
      bVar6 = DAT_0003b580 & 1;
      if (__n == 0) {
        bVar6 = 0;
      }
      uVar7 = uVar7 + sVar2 & 0xffff;
    } while (bVar6 != 0);
    if (DAT_0003b580 != 0) {
LAB_00015388:
      iVar3 = RtbAllocate(param_2,0);
      iVar4 = RtbAllocate(1,0);
      memcpy(*(void **)(iVar3 + 0xc),param_1,param_2);
      puVar5 = *(undefined1 **)(iVar4 + 0xc);
      *(size_t *)(iVar3 + 0x18) = param_2;
      *puVar5 = 1;
      *(undefined4 *)(iVar4 + 0x18) = 1;
      RtbQueueTail(DAT_0003b584,iVar3);
      RtbQueueTail(DAT_0003b58c,iVar4);
      eventfd_write(DAT_0003b434,1);
      return;
    }
  }
  return;
}
