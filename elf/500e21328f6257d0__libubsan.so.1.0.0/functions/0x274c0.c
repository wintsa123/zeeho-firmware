// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020ae0、FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_000274c0
// 地址：0x274c0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000274c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  bool bVar7;
  undefined8 uVar8;
  undefined4 *local_40;
  uint local_3c;
  uint local_38;
  undefined1 auStack_34 [20];

  FUN_00020ae0(auStack_34,*(undefined4 *)(param_1 + 0x14));
  local_3c = 0;
  local_38 = 0;
  local_40 = (undefined4 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000275ea:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 7 & -DAT_000c0a70;
  puVar1 = (undefined4 *)FUN_000221d0(uVar3,"InternalMmapVector");
  FUN_0001f840(puVar1,local_40,local_38 << 3);
  FUN_00022258(local_40,local_3c);
  local_40 = puVar1;
  local_3c = uVar3;
  if (uVar3 < 0x400) {
    if (0x80 < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",local_38,local_38,0,0x80,0);
    }
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000275ea;
    uVar3 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
    puVar1 = (undefined4 *)FUN_000221d0(uVar3,"InternalMmapVector");
    FUN_0001f840(puVar1,local_40,local_38 << 3);
    FUN_00022258(local_40,local_3c);
    local_40 = puVar1;
    local_3c = uVar3;
  }
  iVar4 = 0;
  do {
    uVar8 = FUN_00020e60(auStack_34,&local_40);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      FUN_00026dec(param_1);
      bVar7 = false;
      goto LAB_0002758e;
    }
    if ((int)uVar8 == 1) {
      puVar1 = local_40 + local_38 * 2;
      uVar3 = 1;
      if (puVar1 != local_40) goto LAB_00027540;
    }
    else {
      puVar1 = local_40 + local_38 * 2;
      if (local_40 == puVar1) break;
      uVar3 = 0;
LAB_00027540:
      puVar5 = local_40;
      do {
        puVar6 = puVar5 + 2;
        uVar8 = FUN_00027230(param_1,uVar2,*puVar5,puVar5[1]);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((uint)uVar8 != 0) {
          uVar3 = (uint)uVar8;
        }
        puVar5 = puVar6;
      } while (puVar1 != puVar6);
    }
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 ^ 1;
    if (0x1d < iVar4) {
      uVar3 = uVar3 | 1;
    }
  } while ((uVar3 & 0xff) == 0);
  bVar7 = *(int *)(param_1 + 0x10) != 0;
LAB_0002758e:
  FUN_00022258(local_40,local_3c);
  FUN_00021268(auStack_34);
  return bVar7;
}
