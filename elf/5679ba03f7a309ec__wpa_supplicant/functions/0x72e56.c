// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00074a08、FUN_000204c8、FUN_000710d4、memcpy、FUN_00071e9c，使用字符串 "WPS: Both Label and Display config methods ar…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072e56
// 地址：0x72e56
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00072e56(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x338);
  if (iVar7 != 0) {
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0x1e < 0) {
      uVar1 = FUN_00074a08(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x90));
      *(ushort *)(iVar7 + 0xe0) = uVar1;
      if ((uVar1 & 0xc) == 0xc) {
        FUN_000204c8(5,"WPS: Both Label and Display config methods are not allowed at the same time"
                    );
        *(ushort *)(iVar7 + 0xe0) = *(ushort *)(iVar7 + 0xe0) & 0xfffb;
      }
    }
    uVar2 = FUN_000710d4(*(undefined2 *)(iVar7 + 0xe0));
    iVar5 = *(int *)(param_1 + 0xcc);
    iVar3 = *(int *)(iVar5 + 0x174);
    *(undefined2 *)(iVar7 + 0xe0) = uVar2;
    *(undefined2 *)(iVar7 + 0x9a) = uVar2;
    if (iVar3 << 0x1d < 0) {
      *(undefined4 *)(iVar7 + 0x60) = *(undefined4 *)(iVar5 + 0x88);
      *(undefined4 *)(iVar7 + 100) = *(undefined4 *)(iVar5 + 0x8c);
    }
    iVar3 = *(int *)(param_1 + 0xcc);
    if (*(int *)(iVar3 + 0x174) << 0x19 < 0) {
      uVar4 = *(uint *)(iVar3 + 0xcc);
      *(char *)(iVar7 + 0x90) = (char)uVar4;
      memcpy((void *)(iVar7 + 0x68),(void *)(iVar3 + 0xa4),(uVar4 & 0xff) << 3);
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0x15 < 0) {
      FUN_00071e9c(param_1 + 0xcc,iVar7 + 0x9c);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0x174);
    if (iVar3 << 0x1c < 0) {
      uVar4 = *(uint *)(*(int *)(param_1 + 0xcc) + 0x94);
      *(uint *)(iVar7 + 0x94) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
    }
    if (iVar3 << 0x1b < 0) {
      FUN_00071976(param_1,iVar7,iVar3,iVar3 << 0x1b,param_4);
    }
    iVar3 = *(int *)(param_1 + 0xcc);
    if ((*(uint *)(iVar3 + 0x174) & 0x101) != 0) {
      *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar3 + 0x74);
      *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar3 + 0x78);
      *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar3 + 0x7c);
      uVar6 = *(undefined4 *)(iVar3 + 0x84);
      *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar3 + 0x80);
      *(undefined4 *)(iVar7 + 0x5c) = uVar6;
    }
  }
  return;
}
