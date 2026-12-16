// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoHAL_Get2DEngine、gco2D_GetBrushCache、FUN_00018b7c、gcoBRUSH_CACHE_GetBrushID、gcoBRUSH_CACHE_GetBrush，操作全局量 DAT_000554f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018ccc
// 地址：0x18ccc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00018ccc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 *param_13)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_174;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 *local_164;
  undefined4 *local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 *local_154;
  undefined1 auStack_150 [300];

  puVar2 = param_9;
  DAT_000554f4 = DAT_000554f4 + 1;
  puVar1 = (undefined4 *)gcoHAL_Get2DEngine(0,&local_16c);
  if ((-1 < (int)puVar1) &&
     (puVar1 = (undefined4 *)gco2D_GetBrushCache(local_16c,&local_168), puVar1 == (undefined4 *)0x0)
     ) {
    local_160 = (undefined4 *)0x128;
    puVar1 = (undefined4 *)
             FUN_00018b7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    if ((puVar1 == (undefined4 *)0x0) &&
       ((puVar1 = (undefined4 *)gcoBRUSH_CACHE_GetBrushID(local_168,auStack_150,local_160),
        puVar1 == (undefined4 *)0x0 &&
        (puVar1 = (undefined4 *)
                  gcoBRUSH_CACHE_GetBrush(local_168,local_158,auStack_150,local_160,&local_164),
        puVar1 == (undefined4 *)0x0)))) {
      if (local_164 == (undefined4 *)0x0) {
        local_154 = puVar1;
        puVar1 = (undefined4 *)gcoOS_Allocate(0,0x38,&local_154);
        if (puVar1 != (undefined4 *)0x0) {
          gcoOS_DebugStatus2Name();
          DAT_000554f4 = DAT_000554f4 + 1;
          return puVar1;
        }
        local_164 = local_154;
        if (param_9 == (undefined4 *)0x0) {
          local_160 = param_9;
          local_174 = 0;
        }
        else {
          puVar1 = (undefined4 *)FUN_0002e84c(param_1,&local_15c,0);
          if (puVar1 != (undefined4 *)0x0) {
            gcoOS_Free(0,local_164);
            local_164 = (undefined4 *)0x0;
            gcoOS_DebugStatus2Name(puVar1);
            DAT_000554f4 = DAT_000554f4 + 1;
            return puVar1;
          }
          local_160 = (undefined4 *)(local_15c << 3);
          puVar1 = (undefined4 *)gcoOS_Allocate(0,local_160,&local_154);
          if (puVar1 != (undefined4 *)0x0) {
            gcoOS_Free(0,local_164);
            local_164 = (undefined4 *)0x0;
            gcoOS_DebugStatus2Name(puVar1);
            DAT_000554f4 = DAT_000554f4 + 1;
            return puVar1;
          }
          local_174 = 1;
          param_9 = local_154;
          memcpy(local_154,puVar2,(size_t)local_160);
        }
        *local_164 = 0x6f555242;
        local_164[0xb] = local_160;
        local_164[2] = param_1;
        local_164[3] = param_2;
        local_164[4] = param_3;
        local_164[1] = local_16c;
        local_164[5] = param_4;
        local_164[6] = param_5;
        local_164[7] = param_6;
        local_164[8] = param_7;
        local_164[9] = param_8;
        local_164[10] = param_9;
        local_164[0xc] = param_11;
        local_164[0xd] = param_12;
        puVar2 = (undefined4 *)gcoBRUSH_CACHE_AddBrush(local_168,local_164,local_158,local_174);
        if (puVar2 != (undefined4 *)0x0) {
          gcoBRUSH_Delete(local_164);
          gcoOS_DebugStatus2Name(puVar2);
          DAT_000554f4 = DAT_000554f4 + 1;
          return puVar2;
        }
      }
      *param_13 = local_164;
      DAT_000554f4 = DAT_000554f4 + 1;
      return (undefined4 *)0x0;
    }
  }
  gcoOS_DebugStatus2Name();
  DAT_000554f4 = DAT_000554f4 + 1;
  return puVar1;
}
