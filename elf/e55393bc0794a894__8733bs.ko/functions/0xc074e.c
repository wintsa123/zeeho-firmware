// 功能：实现 free_download_firmware_87xx：清理、释放相关资源或注销对象；调用 rtw_download_fw，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c0802，根据条件分支处理。
// 名称：free_download_firmware_87xx
// 地址：0xc074e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int free_download_firmware_87xx(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;

  if (1 < *(int *)(param_1 + 0x1ac) - 1U) {
    return 0x54;
  }
  iVar7 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","free_download_firmware_87xx");
  if (param_4 < 0x40) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]FW size error!\n");
  }
  else {
    if ((*(byte *)(param_3 + 0x18) & 0x10) == 0) {
      if (param_4 == *(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x30) + 0x50U) {
        return 0;
      }
    }
    else {
      iVar2 = *(int *)(param_3 + 0x34);
      if (iVar2 != 0) {
        iVar2 = iVar2 + 8;
      }
      if (param_4 == *(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x30) + 0x50 + iVar2) {
        uVar8 = *(uint *)(param_1 + 0x110);
        uVar6 = 0;
        if (param_2 != 0) {
          uVar6 = *(undefined2 *)(param_1 + 0x1da);
          uVar3 = uVar8;
          if (0x7ff < uVar8) {
            uVar3 = 0x800;
          }
          *(uint *)(param_1 + 0x110) = uVar3;
        }
        uVar3 = (**(code **)(iVar7 + 200))(param_1,0x522);
        (**(code **)(iVar7 + 0xcc))(param_1,0x522,(uVar3 | 0xffffff80) & 0xff);
        iVar2 = rtw_download_fw(param_1,param_3,param_4,uVar6,1);
        if (iVar2 == 0) {
          iVar5 = *(int *)(param_1 + 0x104);
          iVar4 = 100;
          while (iVar1 = (**(code **)(iVar5 + 200))(param_1,0x1cf), iVar1 != 0) {
            iVar4 = iVar4 + -1;
            if (iVar4 == 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]0x1CF != 0\n");
              iVar2 = 7;
              goto LAB_000c0802;
            }
            (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),0x32);
          }
          (**(code **)(iVar5 + 0xcc))(param_1,0x1cf,0x80);
          iVar4 = 10000;
          while (iVar1 = (**(code **)(iVar5 + 200))(param_1,0x84), iVar1 != 0x80) {
            iVar4 = iVar4 + -1;
            if (iVar4 == 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]0x84 != 0x80\n");
              iVar2 = 7;
              goto LAB_000c0802;
            }
            (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),0x32);
          }
          (**(code **)(iVar5 + 0xcc))(param_1,0x84,0);
        }
LAB_000c0802:
        (**(code **)(iVar7 + 0xcc))(param_1,0x522,uVar3);
        *(uint *)(param_1 + 0x110) = uVar8;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                   "free_download_firmware_87xx");
        return iVar2;
      }
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]size != real size!\n");
  }
  return 0x15;
}
