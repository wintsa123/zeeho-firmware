// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、puts、Inputfile、codec、decompression，使用字符串 "USAGE: %s "，并访问全局量 DAT_0002a2a8，根据条件分支处理。
// 名称：FUN_00013fec
// 地址：0x13fec
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_00013fec(char *param_1)

{
  uint uVar1;

  printf("USAGE: %s\n",param_1);
  puts("       <Inputfile (BMP|PPM)> <Quality> [options]\n");
  printf("       %s\n",param_1);
  puts("       <Inputfile (JPG)> [options]\n");
  puts("Options:\n");
  puts("-alloc = Dynamically allocate JPEG image buffers");
  puts("-bmp = Generate output images in Windows Bitmap format (default = PPM)");
  puts("-bottomup = Test bottom-up compression/decompression");
  puts("-tile = Test performance of the codec when the image is encoded as separate");
  puts("     tiles of varying sizes.");
  puts("-rgb, -bgr, -rgbx, -bgrx, -xbgr, -xrgb =");
  puts("     Test the specified color conversion path in the codec (default = BGR)");
  puts("-cmyk = Indirectly test YCCK JPEG compression/decompression (the source");
  puts("     and destination bitmaps are still RGB.  The conversion is done");
  puts("     internally prior to compression or after decompression.)");
  puts("-fastupsample = Use the fastest chrominance upsampling algorithm available in");
  puts("     the underlying codec");
  puts("-fastdct = Use the fastest DCT/IDCT algorithms available in the underlying");
  puts("     codec");
  puts("-accuratedct = Use the most accurate DCT/IDCT algorithms available in the");
  puts("     underlying codec");
  puts("-subsamp <s> = When testing JPEG compression, this option specifies the level");
  puts("     of chrominance subsampling to use (<s> = 444, 422, 440, 420, 411, or");
  puts("     GRAY).  The default is to test Grayscale, 4:2:0, 4:2:2, and 4:4:4 in");
  puts("     sequence.");
  puts("-quiet = Output results in tabular rather than verbose format");
  puts("-yuv = Test YUV encoding/decoding functions");
  puts("-yuvpad <p> = If testing YUV encoding/decoding, this specifies the number of");
  puts("     bytes to which each row of each plane in the intermediate YUV image is");
  puts("     padded (default = 1)");
  puts("-scale M/N = Scale down the width/height of the decompressed JPEG image by a");
  printf("     factor of M/N (M/N = ");
  if (0 < DAT_0002a2a8) {
    uVar1 = 0;
    do {
      printf("%d/%d",*(int *)(DAT_0002a2ac + uVar1 * 8),*(int *)(DAT_0002a2ac + uVar1 * 8 + 4));
      if (DAT_0002a2a8 == 2) {
        if (uVar1 == 1) break;
        printf(" or ");
      }
      else if (2 < DAT_0002a2a8) {
        if (DAT_0002a2a8 - 1U != uVar1) {
          printf(", ");
        }
        if (DAT_0002a2a8 - 2U == uVar1) {
          printf("or ");
        }
      }
      if (uVar1 != 0 && (uVar1 & 7) == 0) {
        printf("\n     ");
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < DAT_0002a2a8);
  }
  puts(")");
  puts("-hflip, -vflip, -transpose, -transverse, -rot90, -rot180, -rot270 =");
  puts("     Perform the corresponding lossless transform prior to");
  puts("     decompression (these options are mutually exclusive)");
  puts("-grayscale = Perform lossless grayscale conversion prior to decompression");
  puts("     test (can be combined with the other transforms above)");
  puts("-benchtime <t> = Run each benchmark for at least <t> seconds (default = 5.0)");
  puts("-warmup <w> = Execute each benchmark <w> times to prime the cache before");
  puts("     taking performance measurements (default = 1)");
  puts("-componly = Stop after running compression tests.  Do not test decompression.");
  puts("-nowrite = Do not write reference or output images (improves consistency of");
  puts("     performance measurements.)\n");
  puts("NOTE:  If the quality is specified as a range (e.g. 90-100), a separate");
  puts("test will be performed for all quality values in the range.\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}
