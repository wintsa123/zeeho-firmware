// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003da06、FUN_000a9298、FUN_0002977c、FUN_0003dbde、FUN_0003e33e，使用字符串 "bio_b64.c"，并访问全局量 LAB_000aa790，根据条件分支处理。
// 名称：FUN_000aa2fe
// 地址：0xaa2fe
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000aa2fe(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  size_t local_24;
  void *local_20;
  size_t local_10;
  int local_c;

  local_c = 0;
  piVar3 = *(int **)(param_1 + 0x20);
  FUN_0003da06(param_1,0xf);
  if (piVar3[4] != 1) {
    piVar3[4] = 1;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    FUN_000a9298(piVar3 + 7);
  }
  if (0x5dd < piVar3[1]) {
    FUN_0002977c("bio_b64.c",0x188,"ctx->buf_off < (int)sizeof(ctx->buf)");
  }
  if (0x5de < *piVar3) {
    FUN_0002977c("bio_b64.c",0x189,"ctx->buf_len <= (int)sizeof(ctx->buf)");
  }
  if (*piVar3 < piVar3[1]) {
    FUN_0002977c("bio_b64.c",0x18a,"ctx->buf_len >= ctx->buf_off");
  }
  for (local_10 = *piVar3 - piVar3[1]; 0 < (int)local_10; local_10 = local_10 - iVar2) {
    iVar2 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),(int)piVar3 + piVar3[1] + 0x7c,local_10);
    if (iVar2 < 1) {
      FUN_0003e33e(param_1);
      return iVar2;
    }
    if ((int)local_10 < iVar2) {
      FUN_0002977c("bio_b64.c",0x194,"i <= n");
    }
    piVar3[1] = piVar3[1] + iVar2;
    if (0x5de < piVar3[1]) {
      FUN_0002977c("bio_b64.c",0x196,"ctx->buf_off <= (int)sizeof(ctx->buf)");
    }
    if (*piVar3 < piVar3[1]) {
      FUN_0002977c("bio_b64.c",0x197,"ctx->buf_len >= ctx->buf_off");
    }
  }
  piVar3[1] = 0;
  *piVar3 = 0;
  if (param_2 != (void *)0x0) {
    local_24 = param_3;
    local_20 = param_2;
    if (0 < (int)param_3) {
      while (0 < (int)local_24) {
        local_10 = local_24;
        if (0x3ff < (int)local_24) {
          local_10 = 0x400;
        }
        uVar1 = FUN_0003da2a(param_1,0xffffffff);
        if ((uVar1 & 0x100) == 0) {
          FUN_000a92be(piVar3 + 7,piVar3 + 0x1f,piVar3,local_20,local_10);
          if (0x5de < *piVar3) {
            FUN_0002977c("bio_b64.c",0x1ce,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          }
          if (*piVar3 < piVar3[1]) {
            FUN_0002977c("bio_b64.c",0x1cf,"ctx->buf_len >= ctx->buf_off");
          }
          local_c = local_10 + local_c;
        }
        else if (piVar3[2] < 1) {
          if ((int)local_10 < 3) {
            memcpy((void *)((int)piVar3 + 0x65a),local_20,local_10);
            piVar3[2] = local_10;
            local_c = local_10 + local_c;
            break;
          }
          local_10 = ((int)local_10 / 3) * 3;
          iVar2 = FUN_000a9476(piVar3 + 0x1f,local_20,local_10);
          *piVar3 = iVar2;
          if (0x5de < *piVar3) {
            FUN_0002977c("bio_b64.c",0x1c4,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          }
          if (*piVar3 < piVar3[1]) {
            FUN_0002977c("bio_b64.c",0x1c5,"ctx->buf_len >= ctx->buf_off");
          }
          local_c = local_10 + local_c;
        }
        else {
          if (3 < piVar3[2]) {
            FUN_0002977c("bio_b64.c",0x1a8,"ctx->tmp_len <= 3");
          }
          local_10 = 3 - piVar3[2];
          if ((int)local_24 < (int)local_10) {
            local_10 = local_24;
          }
          memcpy((void *)((int)piVar3 + piVar3[2] + 0x65a),local_20,local_10);
          piVar3[2] = piVar3[2] + local_10;
          local_c = local_10 + local_c;
          if (piVar3[2] < 3) break;
          iVar2 = FUN_000a9476(piVar3 + 0x1f,(int)piVar3 + 0x65a,piVar3[2]);
          *piVar3 = iVar2;
          if (0x5de < *piVar3) {
            FUN_0002977c("bio_b64.c",0x1b3,"ctx->buf_len <= (int)sizeof(ctx->buf)");
          }
          if (*piVar3 < piVar3[1]) {
            FUN_0002977c("bio_b64.c",0x1b4,"ctx->buf_len >= ctx->buf_off");
          }
          piVar3[2] = 0;
        }
        local_24 = local_24 - local_10;
        local_20 = (void *)(local_10 + (int)local_20);
        piVar3[1] = 0;
        local_10 = *piVar3;
        while (0 < (int)local_10) {
          iVar2 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),(int)piVar3 + piVar3[1] + 0x7c,
                               local_10);
          if (iVar2 < 1) {
            FUN_0003e33e(param_1);
            if (local_c == 0) {
              return iVar2;
            }
            return local_c;
          }
          if ((int)local_10 < iVar2) {
            FUN_0002977c("bio_b64.c",0x1df,"i <= n");
          }
          local_10 = local_10 - iVar2;
          piVar3[1] = piVar3[1] + iVar2;
          if (0x5de < piVar3[1]) {
            FUN_0002977c("bio_b64.c",0x1e2,"ctx->buf_off <= (int)sizeof(ctx->buf)");
          }
          if (*piVar3 < piVar3[1]) {
            FUN_0002977c("bio_b64.c",0x1e3,"ctx->buf_len >= ctx->buf_off");
          }
        }
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      goto LAB_000aa790;
    }
  }
  local_c = 0;
LAB_000aa790:
  return local_c;
}
