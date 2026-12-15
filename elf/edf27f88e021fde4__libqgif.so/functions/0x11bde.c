// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::bits、FUN_00012ec2、FUN_00011a16、QImage::scanLine、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011bde
// 地址：0x11bde
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void FUN_00011bde(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *__src;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (*(char *)(param_1 + 0x78) == '\0') {
    iVar3 = *(int *)(param_1 + 0x54) + -1;
    iVar4 = *(int *)(param_1 + 100);
    if (iVar3 <= *(int *)(param_1 + 100)) {
      iVar4 = iVar3;
    }
    if (*(int *)(param_1 + 0x6c) <= iVar3) {
      iVar3 = *(int *)(param_1 + 0x6c);
    }
    iVar5 = *(int *)(param_1 + 0x58) + -1;
    iVar6 = *(int *)(param_1 + 0x68);
    if (iVar5 <= *(int *)(param_1 + 0x68)) {
      iVar6 = iVar5;
    }
    if (*(int *)(param_1 + 0x70) <= iVar5) {
      iVar5 = *(int *)(param_1 + 0x70);
    }
    if (*(int *)(param_1 + 0x74) == 2) {
      if (*(int *)(param_1 + 0x7c) < 0) {
        if ((int)*(uint *)(param_1 + 0x84) < 0) {
          puVar1 = (undefined4 *)QImage::bits();
          uVar7 = *puVar1;
        }
        else {
          uVar7 = FUN_00012ec2(param_1,*(uint *)(param_1 + 0x84) & 0xff);
        }
      }
      else {
        uVar7 = 0xffffff;
      }
      FUN_00011a16(param_1,param_2,iVar4,iVar6,(iVar3 - iVar4) + 1,(iVar5 - iVar6) + 1,uVar7);
    }
    else if ((*(int *)(param_1 + 0x74) == 3) && (-1 < *(int *)(param_1 + 0xd0))) {
      for (; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
        iVar2 = QImage::scanLine(param_2);
        __src = (void *)QImage::scanLine(param_1 + 0xc);
        memcpy((void *)(iVar2 + iVar4),__src,((iVar3 + 1) - iVar4) * 4);
      }
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  return;
}
